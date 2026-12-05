#pragma once
#include "Core/Platform/Platform.h"
#include "DLReferenceCountObject.h"

namespace DLUT
{
	template<typename T> class DLReferencePointer
	{
	public:
		DLReferencePointer() : m_pObject(nullptr) {}
		DLReferencePointer(T* pObject) : m_pObject(pObject) { if (m_pObject) m_pObject->AddRef(); }
		DLReferencePointer(const DLReferencePointer& other) : m_pObject(other.m_pObject) { if (m_pObject) m_pObject->AddRef(); }
		template<typename U> DLReferencePointer(const DLReferencePointer<U>& other) : m_pObject(other.Get()) { if (m_pObject) m_pObject->AddRef(); }
		~DLReferencePointer() { if (m_pObject) m_pObject->UnRef(); }

		DLReferencePointer& operator=(const DLReferencePointer& other) { Reset(other.m_pObject); return *this; }
		template<typename U> DLReferencePointer& operator=(const DLReferencePointer<U>& other) { Reset(other.Get()); return *this; }
		DLReferencePointer& operator=(T* pObject) { Reset(pObject); return *this; }

		void Reset(T* pObject = nullptr)
		{
			if (pObject)
				pObject->AddRef();

			T* pOld = m_pObject;
			m_pObject = pObject;

			if (pOld)
				pOld->UnRef();
		}

		T* Get() const { return m_pObject; }
		dl_bool IsValid() const { return m_pObject != nullptr; }

		T* operator->() const { return m_pObject; }
		T& operator*() const { return *m_pObject; }

		operator T* () const { return m_pObject; }

	private:
		T* m_pObject;
	};
}