#include "DLFileDeviceManager.h"
#include "Call.h"

namespace
{
	typedef void(__fastcall* SetAlias_t)(const dl_wchar*, const dl_wchar*);
	typedef void(__fastcall* SetPatchEnable_t)(dl_bool);
	typedef dl_bool(__fastcall* IsPatchEnable_t)();
}

void DLIO::DLFileDeviceManager::SetAlias(const dl_wchar* alias, const dl_wchar* path)
{
	CALL(SetAlias_t, 0x859590, alias, path);
};

void DLIO::DLFileDeviceManager::SetPatchPath(const dl_wchar* name, const dl_wchar* path)
{
	CALL(SetAlias_t, 0x859600, name, path);
};

void DLIO::DLFileDeviceManager::SetPatchPathEnable(dl_bool bEnable)
{
	CALL(SetPatchEnable_t, 0x859670, bEnable);
};

dl_bool DLIO::DLFileDeviceManager::IsPatchPathEnable()
{
	return CALL(IsPatchEnable_t, 0x8596a0);
};