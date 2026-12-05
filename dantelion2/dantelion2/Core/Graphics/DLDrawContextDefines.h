#pragma once
#include "Core/Platform/Platform.h"

namespace DLGR
{
    class DLSurface;

    enum DLTestFunction
    {
        DLTESTFUNC_NEVER,
        DLTESTFUNC_LESS,
        DLTESTFUNC_EQUAL,
        DLTESTFUNC_LESSEQUAL,
        DLTESTFUNC_GREATER,
        DLTESTFUNC_NOTEQUAL,
        DLTESTFUNC_GREATEREQUAL,
        DLTESTFUNC_ALWAYS,

        DLTESTFUNC_NUM,
        DLTESTFUNC_FORCE_DWORD = 0x7FFFFFFF,
    };

	enum DLTextureType
	{
		DLTEXTYPE_UNKNOWN = -1,
		DLTEXTYPE_NONE,
		DLTEXTYPE_1,
		DLTEXTYPE_2,
		DLTEXTYPE_2D,
		DLTEXTYPE_CUBE,
        DLTEXTYPE_LINE,
        DLTEXTYPE_VOLUME = 7,
		DLTEXTYPE_NUM,

		DLTEXTYPE_FORCE_DWORD = 0x7FFFFFFF,
	};

    enum DLTextureFormat
    {
        DLTEXFMT_DXT1,
        DLTEXFMT_LIN_DXT1,
        DLTEXFMT_DXT2,
        DLTEXFMT_LIN_DXT2,
        DLTEXFMT_DXT3,
        DLTEXFMT_LIN_DXT3,
        DLTEXFMT_DXT4,
        DLTEXFMT_LIN_DXT4,
        DLTEXFMT_DXT5,
        DLTEXFMT_LIN_DXT5,
        DLTEXFMT_DXN,
        DLTEXFMT_LIN_DXN,

        DLTEXFMT_BC4,
        DLTEXFMT_LIN_BC4,
        DLTEXFMT_BC6H,
        DLTEXFMT_LIN_BC6H,
        DLTEXFMT_BC7,
        DLTEXFMT_LIN_BC7,

        DLTEXFMT_A8,
        DLTEXFMT_LIN_A8,
        DLTEXFMT_L8,
        DLTEXFMT_LIN_L8,


        DLTEXFMT_R5G6B5 = 24,
        DLTEXFMT_LIN_R5G6B5,
        DLTEXFMT_R6G5B5,
        DLTEXFMT_LIN_R6G5B5,
        DLTEXFMT_L6V5U5,
        DLTEXFMT_LIN_L6V5U5,
        DLTEXFMT_X1R5G5B5,
        DLTEXFMT_LIN_X1R5G5B5,
        DLTEXFMT_A1R5G5B5,
        DLTEXFMT_LIN_A1R5G5B5,
        DLTEXFMT_A4R4G4B4,
        DLTEXFMT_LIN_A4R4G4B4,
        DLTEXFMT_X4R4G4B4,
        DLTEXFMT_LIN_X4R4G4B4,
        DLTEXFMT_Q4W4V4U4,
        DLTEXFMT_LIN_Q4W4V4U4,
        DLTEXFMT_A8L8,
        DLTEXFMT_LIN_A8L8,
        DLTEXFMT_G8R8,
        DLTEXFMT_LIN_G8R8,
        DLTEXFMT_V8U8,
        DLTEXFMT_LIN_V8U8,
        DLTEXFMT_L16,
        DLTEXFMT_LIN_L16,
        DLTEXFMT_R16F,
        DLTEXFMT_LIN_R16F,
        DLTEXFMT_R16F_EXPAND,
        DLTEXFMT_LIN_R16F_EXPAND,


        DLTEXFMT_R8G8B8,


        DLTEXFMT_A8R8G8B8,
        DLTEXFMT_LIN_A8R8G8B8,
        DLTEXFMT_X8R8G8B8,
        DLTEXFMT_LIN_X8R8G8B8,
        DLTEXFMT_A8B8G8R8,
        DLTEXFMT_LIN_A8B8G8R8,
        DLTEXFMT_X8B8G8R8,
        DLTEXFMT_LIN_X8B8G8R8,
        DLTEXFMT_X8L8V8U8,
        DLTEXFMT_LIN_X8L8V8U8,
        DLTEXFMT_Q8W8V8U8,
        DLTEXFMT_LIN_Q8W8V8U8,
        DLTEXFMT_A2R10G10B10,
        DLTEXFMT_LIN_A2R10G10B10,
        DLTEXFMT_X2R10G10B10,
        DLTEXFMT_LIN_X2R10G10B10,
        DLTEXFMT_A2B10G10R10,
        DLTEXFMT_LIN_A2B10G10R10,
        DLTEXFMT_A2W10V10U10,
        DLTEXFMT_LIN_A2W10V10U10,
        DLTEXFMT_A16L16,
        DLTEXFMT_LIN_A16L16,
        DLTEXFMT_G16R16,
        DLTEXFMT_LIN_G16R16,
        DLTEXFMT_V16U16,
        DLTEXFMT_LIN_V16U16,
        DLTEXFMT_R10G11B11,
        DLTEXFMT_LIN_R10G11B11,
        DLTEXFMT_R11G11B10,
        DLTEXFMT_LIN_R11G11B10,
        DLTEXFMT_W10V11U11,
        DLTEXFMT_LIN_W10V11U11,
        DLTEXFMT_W11V11U10,
        DLTEXFMT_LIN_W11V11U10,
        DLTEXFMT_G16R16F,
        DLTEXFMT_LIN_G16R16F,
        DLTEXFMT_G16R16F_EXPAND,
        DLTEXFMT_LIN_G16R16F_EXPAND,
        DLTEXFMT_L32,
        DLTEXFMT_LIN_L32,
        DLTEXFMT_R32F,
        DLTEXFMT_LIN_R32F,
        DLTEXFMT_R11G11B10F,
        DLTEXFMT_LIN_R11G11B10F,

        DLTEXFMT_A16B16G16R16,
        DLTEXFMT_LIN_A16B16G16R16,
        DLTEXFMT_Q16W16V16U16,
        DLTEXFMT_LIN_Q16W16V16U16,
        DLTEXFMT_A16B16G16R16F,
        DLTEXFMT_LIN_A16B16G16R16F,
        DLTEXFMT_A16B16G16R16F_EXPAND,
        DLTEXFMT_LIN_A16B16G16R16F_EXPAND,
        DLTEXFMT_A32L32,
        DLTEXFMT_LIN_A32L32,
        DLTEXFMT_G32R32,
        DLTEXFMT_LIN_G32R32,
        DLTEXFMT_V32U32,
        DLTEXFMT_LIN_V32U32,
        DLTEXFMT_G32R32F,
        DLTEXFMT_LIN_G32R32F,


        DLTEXFMT_A32B32G32R32,
        DLTEXFMT_LIN_A32B32G32R32,
        DLTEXFMT_Q32W32V32U32,
        DLTEXFMT_LIN_Q32W32V32U32,
        DLTEXFMT_A32B32G32R32F,
        DLTEXFMT_LIN_A32B32G32R32F,


        DLTEXFMT_A2B10G10R10F_EDRAM,
        DLTEXFMT_G16R16_EDRAM,
        DLTEXFMT_A16B16G16R16_EDRAM,


        DLTEXFMT_LE_X8R8G8B8,
        DLTEXFMT_LE_A8R8G8B8,
        DLTEXFMT_LE_X2R10G10B10,
        DLTEXFMT_LE_A2R10G10B10,


        DLTEXFMT_DXT3A,
        DLTEXFMT_LIN_DXT3A,
        DLTEXFMT_DXT3A_1111,
        DLTEXFMT_LIN_DXT3A_1111,
        DLTEXFMT_DXT5A,
        DLTEXFMT_LIN_DXT5A,
        DLTEXFMT_CTX1,
        DLTEXFMT_LIN_CTX1,
        DLTEXFMT_D24S8,
        DLTEXFMT_D24FS8 = 136,
        DLTEXFMT_D24X8,
        DLTEXFMT_D32 = 140,
        DLTEXFMT_D16 = 142,

        DLTEXFMT_UNKNOWN,

        DLTEXFMT_NUM,

        DLTEXFMT_DXT_BEGIN = DLTEXFMT_DXT1,
        DLTEXFMT_DXT_END = DLTEXFMT_LIN_DXN,


        DLTEXFMT_8BPP_BEGIN = DLTEXFMT_A8,
        DLTEXFMT_8BPP_END = DLTEXFMT_LIN_L8,


        DLTEXFMT_16BPP_BEGIN = DLTEXFMT_R5G6B5,
        DLTEXFMT_16BPP_END = DLTEXFMT_LIN_R16F_EXPAND,


        DLTEXFMT_24BPP_BEGIN = DLTEXFMT_R8G8B8,
        DLTEXFMT_24BPP_END = DLTEXFMT_R8G8B8,


        DLTEXFMT_32BPP_BEGIN = DLTEXFMT_A8R8G8B8,
        DLTEXFMT_32BPP_END = DLTEXFMT_LIN_R32F,


        DLTEXFMT_64BPP_BEGIN = DLTEXFMT_A16B16G16R16,
        DLTEXFMT_64BPP_END = DLTEXFMT_LIN_G32R32F,


        DLTEXFMT_128BPP_BEGIN = DLTEXFMT_A32B32G32R32,
        DLTEXFMT_128BPP_END = DLTEXFMT_LIN_A32B32G32R32F,


        DLTEXFMT_EDRAM_BEGIN = DLTEXFMT_A2B10G10R10F_EDRAM,
        DLTEXFMT_EDRAM_END = DLTEXFMT_A16B16G16R16_EDRAM,


        DLTEXFMT_LE_BEGIN = DLTEXFMT_LE_X8R8G8B8,
        DLTEXFMT_LE_END = DLTEXFMT_LE_A2R10G10B10,


        DLTEXFMT_MISC_BEGIN = DLTEXFMT_DXT3A,
        DLTEXFMT_MISC_END = DLTEXFMT_D16,

        DLTEXFMT_FORCE_DWORD = 0x7fffffff,
    };

	enum DLPrimitiveType
	{
		DLPRIMTYPE_POINTLIST,
		DLPRIMTYPE_LINELIST,
		DLPRIMTYPE_LINESTRIP,
		DLPRIMTYPE_TRIANGLELIST,
		DLPRIMTYPE_TRIANGLESTRIP,
		DLPRIMTYPE_TRIANGLEFAN,
		DLPRIMTYPE_RECTLIST,
		DLPRIMTYPE_QUADLIST,

		DLPRIMTYPE_NUM,
		DLPRIMTYPE_FORCE_DWORD = 0x7FFFFFFF
	};

	enum DLIndexFormat
	{
		DLINDEXFMT_U16,
		DLINDEXFMT_U32,

		DLINDEXFMT_NUM,
		DLINDEXFMT_FORCE_DWORD = 0x7FFFFFFF,
	};

    enum DLConditionalRenderingPassType
    {
        DLCRT_RENDERING,
        DLCRT_SURVEY,
        DLCRT_SURVEY_AND_RENDERING,

        DLCRT_NUM,
        DLCRT_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLRenderTargetIndex
    {
        DLRTINDEX_INVALID = -1,
        DLRTINDEX_TARGET_0,
        DLRTINDEX_TARGET_1,
        DLRTINDEX_TARGET_2,
        DLRTINDEX_TARGET_3,
        DLRTINDEX_TARGET_NUM,
        DLRTINDEX_DEPTH_STENCIL = DLRTINDEX_TARGET_NUM,

        DLRTINDEX_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLBlendOperation
    {
        DLBLENDOP_ADD,
        DLBLENDOP_SUBTRACT,
        DLBLENDOP_REVSUBTRACT,
        DLBLENDOP_MIN,
        DLBLENDOP_MAX,

        DLBLENDOP_NUM,
        DLBLENDOP_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLBlendFactor
    {
        DLBLENDFACTOR_ZERO,
        DLBLENDFACTOR_ONE,
        DLBLENDFACTOR_SRCCOLOR,
        DLBLENDFACTOR_INVSRCCOLOR,
        DLBLENDFACTOR_SRCALPHA,
        DLBLENDFACTOR_INVSRCALPHA,
        DLBLENDFACTOR_DSTALPHA,
        DLBLENDFACTOR_INVDSTALPHA,
        DLBLENDFACTOR_DSTCOLOR,
        DLBLENDFACTOR_INVDSTCOLOR,
        DLBLENDFACTOR_SRCALPHASAT,
        DLBLENDFACTOR_BLENDFACTOR,
        DLBLENDFACTOR_INVBLENDFACTOR,
        DLBLENDFACTOR_CONSTANTALPHA,
        DLBLENDFACTOR_INVCONSTANTALPHA,

        DLBLENDFACTOR_NUM,
        DLBLENDFACTOR_FORCE_DWORD = 0x7FFFFFFF,
    };

    class DLBlendState
    {
    public:
        DLBlendState() : m_State(0) {}

        void SetSrcBlendFactor(DLBlendFactor rhs) { m_SrcBlend = (dl_uint32)rhs; }
        void SetDstBlendFactor(DLBlendFactor rhs) { m_DstBlend = (dl_uint32)rhs; }
        void SetBlendOperation(DLBlendOperation rhs) { m_BlendOp = (dl_uint32)rhs; }
        void SetAlphaSrcBlendFactor(DLBlendFactor rhs) { m_SrcBlendAlpha = (dl_uint32)rhs; }
        void SetAlphaDstBlendFactor(DLBlendFactor rhs) { m_DstBlendAlpha = (dl_uint32)rhs; }
        void SetAlphaBlendOperation(DLBlendOperation rhs) { m_BlendOpAlpha = (dl_uint32)rhs; }

        DLBlendFactor GetSrcBlendFactor() const { return (DLBlendFactor)m_SrcBlend; }
        DLBlendFactor GetDstBlendFactor() const { return (DLBlendFactor)m_DstBlend; }
        DLBlendOperation GetBlendOperation() const { return (DLBlendOperation)m_BlendOp; }
        DLBlendFactor GetAlphaSrcBlendFactor() const { return (DLBlendFactor)m_SrcBlendAlpha; }
        DLBlendFactor GetAlphaDstBlendFactor() const { return (DLBlendFactor)m_DstBlendAlpha; }
        DLBlendOperation GetAlphaBlendOperation() const { return (DLBlendOperation)m_BlendOpAlpha; }

        bool operator==(DLBlendState rhs) const { return m_State == rhs.m_State; }
        bool operator!=(DLBlendState rhs) const { return m_State != rhs.m_State; }

    private:
        union
        {
            struct
            {
                dl_uint32 m_SrcBlend : 5;
                dl_uint32 m_BlendOp : 3;
                dl_uint32 m_DstBlend : 8;
                dl_uint32 m_SrcBlendAlpha : 5;
                dl_uint32 m_BlendOpAlpha : 3;
                dl_uint32 m_DstBlendAlpha : 8;
            };
            dl_uint32 m_State;
        };
    };

    enum DLSamplerState
    {
        DLSAMPS_ADDRESS_U,
        DLSAMPS_ADDRESS_V,
        DLSAMPS_ADDRESS_W,
        DLSAMPS_BORDERCOLOR,
        DLSAMPS_MAG_FILTER,
        DLSAMPS_MIN_FILTER,
        DLSAMPS_MIP_FILTER,
        DLSAMPS_MIPMAPLODBIAS,
        DLSAMPS_MAXMIPLEVEL,
        DLSAMPS_MINMIPLEVEL,
        DLSAMPS_MAXANISOTROPY,
        DLSAMPS_ANISOTROPYBIAS,
        DLSAMPS_SRGBTEXTURE,
        DLSAMPS_MAG_FILTERZ,
        DLSAMPS_MIN_FILTERZ,
        DLSAMPS_SEPARATEZFILTER_ENABLE,
        DLSAMPS_HGRADIENTEXPBIAS,
        DLSAMPS_VGRADIENTEXPBIAS,
        DLSAMPS_WHITEBORDERCOLORW,
        DLSAMPS_POINTBORDERENABLE,
        DLSAMPS_20,
        DLSAMPS_21,
        DLSAMPS_22,
        DLSAMPS_23,

        DLSAMPS_NUM,
        DLSAMPS_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLTextureFilterType
    {
        DLTEXFILTER_NONE,
        DLTEXFILTER_NEAREST,
        DLTEXFILTER_LINEAR,
        DLTEXFILTER_ANISOTROPIC,

        DLTEXFILTER_NUM,
        DLTEXFILTER_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLTextureAddressMode
    {
        DLTADDR_REPEAT,
        DLTADDR_MIRROREDREPEAT,
        DLTADDR_CLAMP,
        DLTADDR_BORDER,
        DLTADDR_MIRRORONCE,

        DLTADDR_NUM,
        DLTADDR_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLClearFlag
    {
        DLCLEAR_COLOR = (1 << 0),
        DLCLEAR_DEPTH = (1 << 1),
        DLCLEAR_STENCIL = (1 << 2),
        DLCLEAR_ALL = DLCLEAR_COLOR | DLCLEAR_DEPTH | DLCLEAR_STENCIL,

        DLCLEAR_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLSetSurfacesFlag
    {
        DLSETSURFACES_DEFAULT,

        DLSETSURFACES_FORCE_DWORD = 0x7FFFFFFF,
    };

    enum DLHiZStencilFlushType
    {
        DLHIZSTENCILFLUSH_DEFAULT,

        DLHIZSTENCILFLUSH_FORCE_DWORD = 0x7FFFFFFF,
    };

    struct DL_GAMMA_RAMP
    {
        dl_uint16 Red[256];
        dl_uint16 Green[256];
        dl_uint16 Blue[256];
    };

    struct DL_SURFACE_SET_ST
    {
        DLSurface* pRenderTarget[4];
        DLSurface* pDepthStencil;
    };

    struct DL_SURFACE_FLUSH_PARAMETER
    {
        dl_uint32 Unk[8];
    };

    struct DL_EDGE_GEOMETRY_INFO
    {
        dl_uint64 Value;
    };
}