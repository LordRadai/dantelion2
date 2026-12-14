#pragma once
#include "Core/Platform/Platform.h"
#include "Core/Util/DLEmptyType.h"
#include "Core/Util/DLNullType.h"
#include "Core/Util/DLTypeList.h"
#include "Core/Kernel/DLAllocator.h"
#include "Core/Kernel/DLSingleThreadingPolicy.h"
#include <memory>

namespace DLUTD
{
	template <class ThreadingPolicy>
	class DLDefaultMemoryObjectModel
	{
	public:
		virtual ~DLDefaultMemoryObjectModel() {}
	};

	template <typename R, class MemoryObjectModel>
	struct DLFunctorImplBase : public MemoryObjectModel
	{
		typedef R ResultType;
		virtual DLFunctorImplBase* DoClone() const = 0;
	};

	template <typename R, class TList, class MemoryObjectModel
		= DLDefaultMemoryObjectModel<DLKR::DLSingleThreadingPolicy> >
	class DLFunctorImpl;

	template <typename R, class P1, class MemoryObjectModel>
	class DLFunctorImpl<R, DLUT::DLTypeList<P1>, MemoryObjectModel>
		: public DLFunctorImplBase<R, MemoryObjectModel>
	{
	public:
		virtual R operator()(P1) = 0;
	};

	template <typename R, class P1, class P2, class P3, class MemoryObjectModel>
	class DLFunctorImpl<R, DLUT::DLTypeList<P1, DLUT::DLTypeList<P2, DLUT::DLTypeList<P3> > >, MemoryObjectModel>
		: public DLFunctorImplBase<R, MemoryObjectModel>
	{
	public:
		virtual R operator()(P1, P2, P3) = 0;
	};

	template <typename R, class P1, class P2, class P3, class P4, class MemoryObjectModel>
	class DLFunctorImpl<R, DLUT::DLTypeList<P1, DLUT::DLTypeList<P2, DLUT::DLTypeList<P3, DLUT::DLTypeList<P4> > > >, MemoryObjectModel>
		: public DLFunctorImplBase<R, MemoryObjectModel>
	{
	public:
		virtual R operator()(P1, P2, P3, P4) = 0;
	};

	template <class ParentFunctor, typename PointerToObj, typename PointerToMemFn>
	class DLMemFunHandler : public ParentFunctor::Impl
	{
		PointerToObj pObj_;
		PointerToMemFn pMemFn_;
	};
}

namespace DLUT
{
	template <typename R, class TList = DLNullType, class MemoryObjectModel
		= DLUTD::DLDefaultMemoryObjectModel<DLKR::DLSingleThreadingPolicy> >
	class DLFunctor
	{
	public:
		typedef DLUTD::DLFunctorImpl<R, TList, MemoryObjectModel> Impl;
	private:
		Impl* spImpl_;
	};
}