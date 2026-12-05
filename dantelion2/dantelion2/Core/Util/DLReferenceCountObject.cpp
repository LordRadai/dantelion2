#include "DLReferenceCountObject.h"
#include <intrin.h>

namespace DLUT
{
	void DLReferenceCountObject::AddRef()
	{
		_InterlockedIncrement(reinterpret_cast<volatile long*>(&m_nRefCount));
	}

	void DLReferenceCountObject::UnRef()
	{
		long prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&m_nRefCount), -1);
		if (prev == 1)
			Destroy();
	}
}