#pragma once
#include "Core/Platform/Platform.h"
#include "Core/Kernel/DLAllocator.h"
#include "DLStdInputStream.h"
#include "DLStdOutputStream.h"
#include "DLAssertEventManager.h"
#include "DLRealTimeServiceManager.h"
#include "Core/Util/DLProperties.h"
#include "Core/Util/DLExplicitInitializeAdapter.inl"
#include "Core/Util/DLVector.h"
#include "DLExitEventListener.h"

namespace DLSY
{
	class DLRuntime
	{
	public:
		virtual dl_bool AddExitEventListener(DLExitEventListener* pListener, DLExitEventPriority priority) = 0;
		virtual dl_bool AddExitEventProc(DLExitEventProc pFn, DLExitEventPriority priority) = 0;
		virtual DLAssertEventManager* GetAssertEventManager() const = 0;
		virtual DLRealTimeServiceManager* GetRealTimeServiceManager() const = 0;
		virtual DLUT::DLProperties* GetProperties() const = 0;
		virtual const dl_wchar* GetVersionString() const = 0;
		virtual DLStdOutputStream* GetStdOutputStream() = 0;
		virtual DLStdOutputStream* GetStdErrorStream() = 0;
		virtual DLStdInputStream* GetStdInputStream() = 0;
		virtual void Exit(dl_int8 exitCode) = 0;
		virtual void SetDefaultAllocator(DLKR::DLAllocator* pAllocator) = 0;
		virtual dl_bool MountInstalledDisk2(dl_pointer pMountParam) const = 0;
		virtual dl_bool UnmountInstalledDisk2(dl_pointer pUnmountParam) const = 0;
		virtual dl_bool MountCacheDisk(dl_bool param_1) = 0;
		virtual dl_bool UnmountCacheDisk() const = 0;
		virtual dl_bool DoesCacheDiskMount() const = 0;
		virtual dl_bool BeginInstall2(dl_pointer pMountParam) const = 0;
		virtual dl_bool EndInstallAndMountDisk2(dl_pointer pMountParam) const = 0;
		virtual dl_int GetInstallDirectoryState(const dl_wchar* path) const = 0;
		virtual dl_bool IsReadyToShutdown() const = 0;
		virtual dl_bool IsBootByInvitation() const = 0;
		virtual ~DLRuntime() {}

		static void InvokeDebugger();
		static void Abort();
		static DLKR::DLAllocator* GetDefaultAllocator() { return s_pDefaultAllocator; }
		static DLKR::DLAllocator* GetClassAllocator() { return s_pClassAllocator; }
		static DLRuntime* GetRuntime();

		static DLKR::DLAllocator*& s_pClassAllocator;
		static DLKR::DLAllocator*& s_pDefaultAllocator;

		typedef dl_bool(_fastcall* AddExitEventListener_t)(DLRuntime*, DLExitEventListener*, DLExitEventPriority);
		typedef dl_bool(_fastcall* AddExitEventProc_t)(DLRuntime*, DLExitEventProc, DLExitEventPriority);
		typedef DLAssertEventManager* (_fastcall* GetAssertEventManager_t)(const DLRuntime*);
		typedef DLRealTimeServiceManager* (_fastcall* GetRealTimeServiceManager_t)(const DLRuntime*);
		typedef DLUT::DLProperties* (_fastcall* GetProperties_t)(const DLRuntime*);
		typedef const dl_wchar* (_fastcall* GetVersionString_t)(const DLRuntime*);
		typedef DLStdOutputStream* (_fastcall* GetStdOutputStream_t)(const DLRuntime*);
		typedef DLStdOutputStream* (_fastcall* GetStdErrorStream_t)(const DLRuntime*);
		typedef DLStdInputStream* (_fastcall* GetStdInputStream_t)(const DLRuntime*);
		typedef void(_fastcall* Exit_t)(DLRuntime*, dl_int8);
		typedef void(_fastcall* SetDefaultAllocator_t)(DLRuntime*, DLKR::DLAllocator*);
		typedef dl_bool(_fastcall* MountInstalledDisk2_t)(DLRuntime*, dl_pointer);
		typedef dl_bool(_fastcall* UnmountInstalledDisk2_t)(DLRuntime*, dl_pointer);
		typedef dl_bool(_fastcall* MountCacheDisk_t)(DLRuntime*, dl_bool);
		typedef dl_bool(_fastcall* UnmountCacheDisk_t)(DLRuntime*);
		typedef dl_bool(_fastcall* DoesCacheDiskMount_t)(DLRuntime*);
		typedef dl_bool(_fastcall* BeginInstall2_t)(DLRuntime*, dl_pointer);
		typedef dl_bool(_fastcall* EndInstallAndMountDisk2_t)(DLRuntime*, dl_pointer);
		typedef dl_int(_fastcall* GetInstallDirectoryState_t)(DLRuntime*, const dl_wchar*);
		typedef dl_bool(_fastcall* IsReadyToShutdown_t)(DLRuntime*);
		typedef dl_bool(_fastcall* IsBootByInvitation_t)(DLRuntime*);
		typedef void(_fastcall* Destructor_t)(DLRuntime*);
	};

	class DLRuntimeImpl : public DLRuntime
	{
	public:
		struct SysPropFilePath
		{
			const dl_wchar* m_path;
			dl_bool m_bInitialized;
		};

		struct ExitEventInvoker
		{
			union
			{
				void (*m_pProc)();
				DLExitEventListener* m_pListener;
			};

			dl_bool m_bIsListener;
		};

		virtual dl_bool AddExitEventListener(DLExitEventListener* pListener, DLExitEventPriority priority) override;
		virtual dl_bool AddExitEventProc(DLExitEventProc pFn, DLExitEventPriority priority) override;
		virtual DLAssertEventManager* GetAssertEventManager() const override;
		virtual DLRealTimeServiceManager* GetRealTimeServiceManager() const override;
		virtual DLUT::DLProperties* GetProperties() const override;
		virtual const dl_wchar* GetVersionString() const override;
		virtual DLStdOutputStream* GetStdOutputStream() override { return &m_stdOutputStream; }
		virtual DLStdOutputStream* GetStdErrorStream() override { return &m_stdErrorStream; }
		virtual DLStdInputStream* GetStdInputStream() override { return &m_stdInputStream; }
		virtual void Exit(dl_int8 exitCode) override;
		virtual void SetDefaultAllocator(DLKR::DLAllocator* pAllocator) override;
		virtual dl_bool MountInstalledDisk2(dl_pointer pMountParam) const override { return true; }
		virtual dl_bool UnmountInstalledDisk2(dl_pointer pUnmountParam) const override { return false; }
		virtual dl_bool MountCacheDisk(dl_bool param_1) override;
		virtual dl_bool UnmountCacheDisk() const override { return false; }
		virtual dl_bool DoesCacheDiskMount() const override { return m_bMountedCacheDisk; }
		virtual dl_bool BeginInstall2(dl_pointer pMountParam) const override { return true; }
		virtual dl_bool EndInstallAndMountDisk2(dl_pointer pMountParam) const override { return true; }
		virtual dl_int GetInstallDirectoryState(const dl_wchar* path) const override { return 1; }
		virtual dl_bool IsReadyToShutdown() const override { return false; }
		virtual dl_bool IsBootByInvitation() const override { return false; }
		virtual ~DLRuntimeImpl();

		static DLRuntimeImpl* GetRuntimeImpl();

	private:
		DLUT::DLExplicitInitializeAdapter<DLUT::DLVector<ExitEventInvoker> > m_userExitListeners;
		DLUT::DLExplicitInitializeAdapter<DLUT::DLVector<ExitEventInvoker> > m_systemExitListeners;
		DLStdOutputStreamImpl m_stdErrorStream;
		DLStdInputStreamImpl m_stdInputStream;
		DLStdOutputStreamImpl m_stdOutputStream;
		DLUT::DLExplicitInitializeAdapter<DLAssertEventManagerImpl> m_assertEventManager;
		DLRealTimeServiceManagerImpl* m_pRSMgr;
		DLUT::DLExplicitInitializeAdapter<DLUT::DLProperties> m_systemProperties;
		dl_bool m_bRealTimeServiceManagerInitialized;
		dl_bool m_bMountedCacheDisk;

		typedef void(_fastcall* oLoadSystemProperties)(DLRuntimeImpl*, SysPropFilePath*, dl_pointer);
	};
}