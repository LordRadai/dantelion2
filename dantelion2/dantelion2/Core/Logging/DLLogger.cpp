#include "DLLogger.h"
#include "Call.h"

#define MAX_LOG_MESSAGE_LENGTH 4096

namespace DLLG
{
	typedef void(_cdecl* oLog)(DLLogger*, DLLogLevel, const dl_wchar*, ...);
	typedef void(_cdecl* oLogSpecificW)(DLLogger*, const dl_wchar*, ...);
	typedef void(_cdecl* oLogSpecificA)(DLLogger*, const dl_char*, ...);

	DLLogger::DLLogger()
		: m_cName(L""), m_level(DLLogLevel::LL_INTEGER_DEBUG), m_iVar14(0)
	{
		m_pCategory = nullptr;
	}

	DLLogger::DLLogger(const dl_wchar* name)
		: m_cName(name), m_level(DLLogLevel::LL_INTEGER_DEBUG), m_iVar14(0)
	{
		m_pCategory = nullptr;
	}

	DLLogger::~DLLogger()
	{
		delete m_pCategory;
	}

	void DLLogger::Log(DLLogLevel level, const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLog, 0x8819b0, this, level, L"%s", buffer);
	}

	void DLLogger::LogDebug(const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLogSpecificW, 0x881a00, this, L"%s", buffer);
	}

	void DLLogger::LogInfo(const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLogSpecificW, 0x881a50, this, L"%s", buffer);
	}

	void DLLogger::LogNotice(const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLogSpecificW, 0x881aa0, this, L"%s", buffer);
	}

	void DLLogger::LogWarn(const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLogSpecificW, 0x881af0, this, L"%s", buffer);
	}

	void DLLogger::LogError(const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLogSpecificW, 0x881b40, this, L"%s", buffer);
	}

	void DLLogger::LogFatal(const dl_wchar* message, ...)
	{
		va_list args;
		va_start(args, message);

		// Format the string into a local buffer
		dl_wchar buffer[MAX_LOG_MESSAGE_LENGTH];
		_vsnwprintf_s(buffer, _TRUNCATE, message, args);

		va_end(args);

		CALL(oLogSpecificW, 0x881b90, this, L"%s", buffer);
	}
}
