#pragma once
#include "Core/Kernel/DLAllocator.h"
#include "Core/Platform/Platform.h"

namespace DLUT
{
	template <typename T>
	class DLExplicitInitializeAdapter
	{
	public:
		DLExplicitInitializeAdapter() : m_bInitialized(false) {}
		~DLExplicitInitializeAdapter() { Finalize(); }

		dl_bool Initialize(DLKR::DLAllocator* pAllocator)
		{
			new (static_cast<void*>(GetInstance())) T(pAllocator);
			m_bInitialized = true;
			return true;
		}

		void Finalize()
		{
			if (m_bInitialized)
			{
				GetInstance()->~T();
				m_bInitialized = false;
			}
		}

		dl_bool IsInitialized() const { return m_bInitialized; }

		T* GetInstance()
		{
			const dl_pointer_int mask = __alignof(T) - 1;
			return reinterpret_cast<T*>((reinterpret_cast<dl_pointer_int>(m_storage) + mask) & ~mask);
		}

		T* operator->() { return GetInstance(); }
		T& operator*() { return *GetInstance(); }

	private:
		DLExplicitInitializeAdapter(const DLExplicitInitializeAdapter&);
		DLExplicitInitializeAdapter& operator=(const DLExplicitInitializeAdapter&);

		dl_uchar m_storage[sizeof(T) + __alignof(T) - 1];
		dl_bool m_bInitialized;
	};
}