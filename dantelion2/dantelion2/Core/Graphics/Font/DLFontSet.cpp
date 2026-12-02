#include "DLFontSet.h"

namespace DLGR
{
	typedef void(_fastcall* Constructor_t)(DLFontSet*, DLKR::DLDummySyncObject&, DLKR::DLAllocator*);
	typedef void(_fastcall* Destructor_t)(DLFontSet*);
	typedef dl_bool(_fastcall* RegisterFont_t)(DLFontSet*, dl_uint, DLFontData*);
	typedef void(_fastcall* UnregisterFont_t)(DLFontSet*, dl_uint);
	typedef DLFontData* (_fastcall* GetFont_t)(DLFontSet*, dl_uint);

	DLFontSet::DLFontSet(DLKR::DLDummySyncObject& pSync, DLKR::DLAllocator* pAllocator)
	{
		CALL(Constructor_t, 0xf3ec60, this, pSync, pAllocator);
	}

	DLFontSet::~DLFontSet()
	{
		CALL(Destructor_t, 0xf3ecf0, this);
	}

	dl_bool DLGR::DLFontSet::RegisterFont(dl_uint id, DLFontData* pFontData)
	{
		return CALL(RegisterFont_t, 0xf3ed30, this, id, pFontData);
	}

	void DLGR::DLFontSet::UnregisterFont(dl_uint id)
	{
		CALL(UnregisterFont_t, 0xf3edf0, this, id);
	}

	DLFontData* DLGR::DLFontSet::GetFont(dl_uint id)
	{
		return CALL(GetFont_t, 0xf3ef40, this, id);
	}
}