#pragma once
#include "Core/Util/DLNonCopyable.h"
#include "DLParameterInfo.h"
#include "DLDynamicPtr.h"
#include "detail/MightyType.h"

namespace DLRF
{
	class DLAbstractInvokeContext : public DLUT::DLNonCopyable
	{
	public:
		template<typename T>
		T GetArg(dl_uint index) const
		{
			if (m_rtCheckFlag & (1 << index))
				return *static_cast<typename std::remove_reference<T>::type*>(m_args[index].Get());

			return m_primitives[index].GetValue<T>();
		}

	protected:
		const static dl_size MAX_PARAM_SIZE = DLParameterInfo::MAX_PARAM_SIZE;

		__declspec(align(16)) DLParameterInfo m_strictParamInfo;
		__declspec(align(16)) DLParameterInfo m_looseParamInfo;
		DLRFD::MightyType m_primitives[MAX_PARAM_SIZE];
		DLRawDynamicPtr m_args[MAX_PARAM_SIZE];
		dl_uint8 m_nParams;
		dl_uint16 m_rtCheckFlag;
		dl_uint16 m_iVar45C;
	};
}
