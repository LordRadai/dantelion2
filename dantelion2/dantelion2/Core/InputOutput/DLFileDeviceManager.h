#pragma once
#include "Core/Platform/Platform.h"

namespace DLIO
{
	class DLFileDeviceManager
	{
	public:
		static void SetAlias(const dl_wchar* alias, const dl_wchar* path);
		static void SetPatchPath(const dl_wchar* name, const dl_wchar* path);
		static void SetPatchPathEnable(dl_bool bEnable);
		static dl_bool IsPatchPathEnable();
	};
}