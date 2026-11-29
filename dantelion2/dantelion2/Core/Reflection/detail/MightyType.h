#pragma once
#include "Core/Reflection/DLTypeID.h"
#include "Core/Util/DLTypeManipulation.h"

namespace DLRFD
{
    class MightyType
    {
    public:
        template<typename T>
        T GetValue() const
        {
            typedef typename std::remove_cv<typename std::remove_reference<T>::type>::type U;
            return _GetValue<T>(DLUT::DLIntToType<
                std::is_pointer<U>::value ? 3 :
                std::is_floating_point<U>::value ? 2 :
                (std::is_integral<U>::value || std::is_enum<U>::value) ? 1 : 0>());
        }

        template<typename T>
		void SetValue(const T& value)
		{
			m_type = MT_SCALAR;
			m_i64 = static_cast<dl_int64>(value);
		}

    private:
        enum
        {
            MT_VOID = 0,
            MT_SCALAR,
            MT_POINTER,
            MT_REFERENCE,
            MT_OBJECT
        };

        union
        {
            dl_uint32 m_obj[4];
            struct
            {
                dl_float64 m_f64;
                dl_uint64 m_ui64;
            };
        };

        union
        {
            dl_int64 m_i64;
            void* m_ptr;
        };

        union
        {
            struct
            {
                dl_uint32 m_type : 3;
                dl_uint32 m_pad : 29;
            };

            dl_uint32 m_attributes;
        };

        DLRF::DLTypeID m_tid;

        template<typename T> T _GetValue(DLUT::DLIntToType<0>) const
        {
            return *reinterpret_cast<typename std::remove_reference<T>::type*>(const_cast<dl_uint32*>(m_obj));
        }
        template<typename T> T _GetValue(DLUT::DLIntToType<1>) const { return (T)m_i64; }
        template<typename T> T _GetValue(DLUT::DLIntToType<2>) const { return (T)m_f64; }
        template<typename T> T _GetValue(DLUT::DLIntToType<3>) const { return (T)m_ptr; }
    };
}