#pragma once
#include "Core/Platform/Platform.h"
#include "Core/Util/DLMap.h"
#include "Core/Kernel/DLDummySyncObject.h"
#include "DLFontData.h"

namespace DLGR
{
	class DLFontSet
	{
		DLUT::DLMap<dl_uint, DLFontData*> m_FontMap;
		DLFontData* m_pRootFont;
		DLKR::DLDummySyncObject* m_pMgr;
	public:
		DLFontSet() : m_pRootFont(nullptr), m_pMgr(nullptr) {}
		DLFontSet(DLKR::DLDummySyncObject& pMgr, DLKR::DLAllocator* pAllocator);
		~DLFontSet();

		DLFontData* GetFont(dl_uint id);

		dl_bool RegisterFont(dl_uint id, DLFontData* pFontData);
		void UnregisterFont(dl_uint id);
	};
}