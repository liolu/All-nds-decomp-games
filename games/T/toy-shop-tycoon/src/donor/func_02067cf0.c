/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_G2dDrawCellToSurface2D from https://github.com/Project-Holon/aletheia src/game/arm9/nns_g2d_renderer_core.c (license:
 * none (MIT = tooling only)), reused by tools/donor_match.py */
struct NNSG2dRndCoreInstance;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef unsigned long size_t;
typedef signed char s8;
typedef signed short s16;
typedef signed long s32;
typedef signed long long s64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;
typedef volatile s8 vs8;
typedef volatile s16 vs16;
typedef volatile s32 vs32;
typedef volatile s64 vs64;
typedef s16 fx16;
typedef s32 fx32;
typedef s64 fx64;
typedef float f32;
typedef volatile f32 vf32;
typedef int BOOL;
typedef u32 uptr;
typedef s32 sptr;
typedef enum {
    SCFG_CPU_SPEED_1X = 0,
    SCFG_CPU_SPEED_2X = 1
} SCFGCpuSpeed;
typedef enum {
    GX_OAM_SHAPE_8x8 = 0
} GXOamShape;
typedef enum GXVRam {
    GX_VRAM_NONE = 0x0000,
    GX_VRAM_A    = 0x0001,
    GX_VRAM_B    = 0x0002,
    GX_VRAM_C    = 0x0004,
    GX_VRAM_D    = 0x0008,
    GX_VRAM_E    = 0x0010,
    GX_VRAM_F    = 0x0020,
    GX_VRAM_G    = 0x0040,
    GX_VRAM_H    = 0x0080,
    GX_VRAM_I    = 0x0100
} GXVRam;
typedef enum GXDispSelect {
    GX_DISP_SELECT_SUB_MAIN = 0,
    GX_DISP_SELECT_MAIN_SUB = 1
} GXDispSelect;
typedef enum GXBGColorMode {
    GX_BG_COLORMODE_16  = 0,
    GX_BG_COLORMODE_256 = 1
} GXBGColorMode;
typedef enum GXBGAreaOver {
    GX_BG_AREAOVER_REPEAT = 0,
    GX_BG_AREAOVER_XLU    = 1
} GXBGAreaOver;
typedef enum GXBGExtPltt {
    GX_BG_EXTPLTT_01 = 0,
    GX_BG_EXTPLTT_23 = 1
} GXBGExtPltt;
typedef enum GXBGCharBase {
    GX_BG_CHARBASE_0x00000 = 0,
    GX_BG_CHARBASE_0x04000,
    GX_BG_CHARBASE_0x08000,
    GX_BG_CHARBASE_0x0c000,
    GX_BG_CHARBASE_0x10000,
    GX_BG_CHARBASE_0x14000,
    GX_BG_CHARBASE_0x18000,
    GX_BG_CHARBASE_0x1c000,
    GX_BG_CHARBASE_0x20000,
    GX_BG_CHARBASE_0x24000,
    GX_BG_CHARBASE_0x28000,
    GX_BG_CHARBASE_0x2c000,
    GX_BG_CHARBASE_0x30000,
    GX_BG_CHARBASE_0x34000,
    GX_BG_CHARBASE_0x38000,
    GX_BG_CHARBASE_0x3c000
} GXBGCharBase;
typedef enum GXBGScrBase {
    GX_BG_SCRBASE_0x0000 = 0,
    GX_BG_SCRBASE_0x0800,
    GX_BG_SCRBASE_0x1000,
    GX_BG_SCRBASE_0x1800,
    GX_BG_SCRBASE_0x2000,
    GX_BG_SCRBASE_0x2800,
    GX_BG_SCRBASE_0x3000,
    GX_BG_SCRBASE_0x3800,
    GX_BG_SCRBASE_0x4000,
    GX_BG_SCRBASE_0x4800,
    GX_BG_SCRBASE_0x5000,
    GX_BG_SCRBASE_0x5800,
    GX_BG_SCRBASE_0x6000,
    GX_BG_SCRBASE_0x6800,
    GX_BG_SCRBASE_0x7000,
    GX_BG_SCRBASE_0x7800,
    GX_BG_SCRBASE_0x8000,
    GX_BG_SCRBASE_0x8800,
    GX_BG_SCRBASE_0x9000,
    GX_BG_SCRBASE_0x9800,
    GX_BG_SCRBASE_0xa000,
    GX_BG_SCRBASE_0xa800,
    GX_BG_SCRBASE_0xb000,
    GX_BG_SCRBASE_0xb800,
    GX_BG_SCRBASE_0xc000,
    GX_BG_SCRBASE_0xc800,
    GX_BG_SCRBASE_0xd000,
    GX_BG_SCRBASE_0xd800,
    GX_BG_SCRBASE_0xe000,
    GX_BG_SCRBASE_0xe800,
    GX_BG_SCRBASE_0xf000,
    GX_BG_SCRBASE_0xf800
} GXBGScrBase;
typedef enum GXBGScrSizeText {
    GX_BG_SCRSIZE_TEXT_256x256 = 0,
    GX_BG_SCRSIZE_TEXT_512x256,
    GX_BG_SCRSIZE_TEXT_256x512,
    GX_BG_SCRSIZE_TEXT_512x512
} GXBGScrSizeText;
typedef enum GXOBJVRamModeChar {
    GX_OBJVRAMMODE_CHAR_2D      = 0x00000000,
    GX_OBJVRAMMODE_CHAR_1D_32K  = 0x00000010,
    GX_OBJVRAMMODE_CHAR_1D_64K  = 0x00100010,
    GX_OBJVRAMMODE_CHAR_1D_128K = 0x00200010,
    GX_OBJVRAMMODE_CHAR_1D_256K = 0x00300010
} GXOBJVRamModeChar;
typedef enum GXPolygonMode {
    GX_POLYGONMODE_MODULATE = 0,
    GX_POLYGONMODE_DECAL    = 1,
    GX_POLYGONMODE_TOON     = 2,
    GX_POLYGONMODE_SHADOW   = 3
} GXPolygonMode;
typedef enum GXCull {
    GX_CULL_ALL   = 0,
    GX_CULL_FRONT = 1,
    GX_CULL_BACK  = 2,
    GX_CULL_NONE  = 3
} GXCull;
typedef enum GXShading {
    GX_SHADING_TOON      = 0,
    GX_SHADING_HIGHLIGHT = 1
} GXShading;
typedef enum GXFogBlend {
    GX_FOGBLEND_COLOR_ALPHA = 0,
    GX_FOGBLEND_ALPHA       = 1
} GXFogBlend;
typedef enum GXFogSlope {
    GX_FOGSLOPE_0x0400 = 0,
    GX_FOGSLOPE_0x0200,
    GX_FOGSLOPE_0x0100,
    GX_FOGSLOPE_0x0080,
    GX_FOGSLOPE_0x0040,
    GX_FOGSLOPE_0x0020,
    GX_FOGSLOPE_0x0010,
    GX_FOGSLOPE_0x0008,
    GX_FOGSLOPE_0x0004,
    GX_FOGSLOPE_0x0002,
    GX_FOGSLOPE_0x0001
} GXFogSlope;
typedef enum GXTexFmt {
    GX_TEXFMT_NONE    = 0,
    GX_TEXFMT_A3I5    = 1,
    GX_TEXFMT_PLTT4   = 2,
    GX_TEXFMT_PLTT16  = 3,
    GX_TEXFMT_PLTT256 = 4,
    GX_TEXFMT_COMP4x4 = 5,
    GX_TEXFMT_A5I3    = 6,
    GX_TEXFMT_DIRECT  = 7
} GXTexFmt;
typedef enum GXTexSizeS {
    GX_TEXSIZE_S8 = 0,
    GX_TEXSIZE_S16,
    GX_TEXSIZE_S32,
    GX_TEXSIZE_S64,
    GX_TEXSIZE_S128,
    GX_TEXSIZE_S256,
    GX_TEXSIZE_S512,
    GX_TEXSIZE_S1024
} GXTexSizeS;
typedef enum GXTexSizeT {
    GX_TEXSIZE_T8 = 0,
    GX_TEXSIZE_T16,
    GX_TEXSIZE_T32,
    GX_TEXSIZE_T64,
    GX_TEXSIZE_T128,
    GX_TEXSIZE_T256,
    GX_TEXSIZE_T512,
    GX_TEXSIZE_T1024
} GXTexSizeT;
typedef enum GXTexRepeat {
    GX_TEXREPEAT_NONE = 0,
    GX_TEXREPEAT_S    = 1,
    GX_TEXREPEAT_T    = 2,
    GX_TEXREPEAT_ST   = 3
} GXTexRepeat;
typedef enum GXTexFlip {
    GX_TEXFLIP_NONE = 0,
    GX_TEXFLIP_S    = 1,
    GX_TEXFLIP_T    = 2,
    GX_TEXFLIP_ST   = 3
} GXTexFlip;
typedef enum GXTexGen {
    GX_TEXGEN_NONE     = 0,
    GX_TEXGEN_TEXCOORD = 1,
    GX_TEXGEN_NORMAL   = 2,
    GX_TEXGEN_VERTEX   = 3
} GXTexGen;
typedef enum GXTexPlttColor0 {
    GX_TEXPLTTCOLOR0_USE  = 0,
    GX_TEXPLTTCOLOR0_TRNS = 1
} GXTexPlttColor0;
typedef union GXOamAttr {
    struct {
        u16 attr0;
        u16 attr1;
        u16 attr2;
        u16 attr3;
    };
    struct {
        u32 attr01;
        u32 attr23;
    };
    struct {
        u32 y : 8;
        u32 rsMode : 2;
        u32 objMode : 2;
        u32 mosaic : 1;
        u32 colorMode : 1;
        u32 shape : 2;
        u32 x : 9;
        u32 rsParam : 5;
        u32 size : 2;
        u32 charNo : 10;
        u32 priority : 2;
        u32 cParam : 4;
        u32 _3 : 16;
    };
    struct {
        u32 _0 : 28;
        u32 flipH : 1;
        u32 flipV : 1;
        u32 _1 : 2;
        u32 _2 : 2;
        u32 _4 : 16;
    };
} GXOamAttr;
typedef struct GX_VRAMCnt_ {
    u16 lcdc;
    u16 bg;
    u16 obj;
    u16 arm7;
    u16 tex;
    u16 texPltt;
    u16 clrImg;
    u16 bgExtPltt;
    u16 objExtPltt;
    u16 sub_bg;
    u16 sub_obj;
    u16 sub_bgExtPltt;
    u16 sub_objExtPltt;
} GX_VRAMCnt_;
typedef struct GX_State {
    GX_VRAMCnt_ vramCnt;
} GX_State;
typedef struct NNSG2dImageAttr {
    GXTexSizeS sizeS;
    GXTexSizeT sizeT;
    GXTexFmt fmt;
    BOOL bExtendedPlt;
    GXTexPlttColor0 plttUse;
    GXOBJVRamModeChar mappingType;
} NNSG2dImageAttr;
typedef struct NNSG2dImageProxy {
    u32 baseAddrOfVram[3];
    NNSG2dImageAttr attr;
} NNSG2dImageProxy;
typedef struct SpriteParams {
    fx32 u0;
    fx32 v0;
    fx32 u1;
    fx32 v1;
    int sx;
    int sy;
} SpriteParams;
typedef void (*UVFlipCorrectFunc)(fx32 *pU0, fx32 *pV0, fx32 *pU1, fx32 *pV1, BOOL bFlipH, BOOL bFlipV);
struct UVFlipState {
    UVFlipCorrectFunc pFunc;
    fx32 zOffset;
    u32 zOffsetEnabled;
};
typedef enum {
    GX_OAM_EFFECT_NONE          = 0x0000,
    GX_OAM_EFFECT_AFFINE        = 0x0100,
    GX_OAM_EFFECT_NODISPLAY     = 0x0200,
    GX_OAM_EFFECT_AFFINE_DOUBLE = 0x0300
} GXOamEffect;
typedef struct VecFx32 {
    fx32 x, y, z;
} VecFx32;
typedef struct VecFx16 {
    fx16 x, y, z;
} VecFx16;
typedef union MtxFx22 {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
    };
    fx32 m[2][2];
    fx32 a[4];
} MtxFx22;
typedef union MtxFx33 {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
    };
    fx32 m[3][3];
    fx32 a[9];
} MtxFx33;
typedef union MtxFx43 {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
        fx32 _30, _31, _32;
    };
    fx32 m[4][3];
    fx32 a[12];
} MtxFx43;
typedef union MtxFx44 {
    struct {
        fx32 _00, _01, _02, _03;
        fx32 _10, _11, _12, _13;
        fx32 _20, _21, _22, _23;
        fx32 _30, _31, _32, _33;
    };
    fx32 m[4][4];
    fx32 a[16];
} MtxFx44;
struct NNSG2dImageAttr;
typedef struct NNSG2dImageProxy NNSG2dImageProxy;
typedef struct NNSG2dPaletteProxy NNSG2dPaletteProxy;
typedef struct {
    fx32 x;
    fx32 y;
} NNSG2dFVec2;
typedef struct {
    fx32 _00, _01, _10, _11, _20, _21;
} MtxFx32;
typedef struct {
    u16 attr0;
    u16 attr1;
    u16 attr2;
} NNSG2dCellOAMAttrData;
typedef struct {
    u16 numOAMAttrs;
    u16 cellAttr;
    NNSG2dCellOAMAttrData *pOamAttrArray;
} NNSG2dCellData;
typedef struct {
    MtxFx22 m22;
    u16 affineIndex[4][2];
} NNSG2dRndCore2DMtxCache;
struct NNSG2dRndCoreInstance;
typedef void (*DrawOamCB)(struct NNSG2dRndCoreInstance *pRend, const NNSG2dCellData *pCell, u16 oamIdx);
typedef void (*DrawCellCB)(struct NNSG2dRndCoreInstance *pRend, const NNSG2dCellData *pCell);
typedef struct {
    struct {
        NNSG2dFVec2 posTopLeft;
        NNSG2dFVec2 sizeView;
    } viewRect;
    BOOL bActive;
    u32 type;
    DrawCellCB pBeforeDrawCellBackFunc;
    DrawCellCB pAfterDrawCellBackFunc;
    DrawOamCB pBeforeDrawOamBackFunc;
    DrawOamCB pAfterDrawOamBackFunc;
} NNSG2dRndCoreSurface;
typedef BOOL (*OamRegisterFunc)(const GXOamAttr *pOam, u16 affineIndex, BOOL bDoubleAffine);
typedef u16 (*OamAffineRegisterFunc)(const MtxFx22 *mtx);
typedef struct NNSG2dRndCoreInstance {
    NNSG2dRndCoreSurface *pCurrentTargetSurface;
    u32 affineOverwriteMode;
    const NNSG2dImageProxy *pImgProxy;
    const NNSG2dPaletteProxy *pPltProxy;
    u32 base2DCharOffset;
    u32 baseTexAddr3D;
    u32 basePltAddr3D;
    OamRegisterFunc pFuncOamRegister;
    OamAffineRegisterFunc pFuncOamAffineRegister;
    u32 flipFlag;
    NNSG2dRndCore2DMtxCache *pCurrentMtxCacheFor2D;
    const MtxFx32 *pCurrentMxt;
    BOOL bDrawEnable;
    fx32 zFor3DSoftwareSprite;
    GXOamAttr currentOam;
    MtxFx43 mtx;
} NNSG2dRndCoreInstance;
struct NNSG2dImageProxy;
struct NNSG2dPaletteProxy;
extern void NNSi_G2dSetOamSoftEmuAutoZOffsetEnabled(u32 enabled);
extern void NNS_G2dResetOamSoftEmuAutoZOffset(void);
extern void NNS_G2dSetOamSoftEmuAutoZOffsetStep(fx32 step);
extern int NNS_G2dGetOamSoftEmuAutoZOffsetStep(void);
extern void NNSi_G2dDrawSoftEmuSprite(int x, int y, int z, const GXOamAttr *oam, const struct NNSG2dImageAttr *pTexImageAttr,
                                      u32 texBaseAddr, u32 pltBaseAddr);
extern void func_02067a30(const MtxFx22 *pMtxSR, GXOamAttr *pOam, NNSG2dFVec2 *pBaseTrans);
extern void func_02067cf0(const NNSG2dRndCoreSurface *pSurface, const NNSG2dCellData *pCell);
extern void NNSi_G2dDrawOam3D(GXOamAttr *oam);
extern void NNSi_G2dDrawCellToSurface3D(const NNSG2dRndCoreSurface *pSurface, const NNSG2dCellData *pCell);
extern void NNS_G2dInitRndCore(NNSG2dRndCoreInstance *pRnd);
extern void NNS_G2dSetRndCoreImageProxy(NNSG2dRndCoreInstance *pRnd, const NNSG2dImageProxy *pImgProxy,
                                        const NNSG2dPaletteProxy *pPltProxy);
extern void NNS_G2dSetRndCoreOamRegisterFunc(NNSG2dRndCoreInstance *pRnd, OamRegisterFunc pFuncOamRegister,
                                             OamAffineRegisterFunc pFuncOamAffineRegister);
extern void NNS_G2dSetRndCoreAffineOverwriteMode(NNSG2dRndCoreInstance *pRnd, u32 mode);
extern void NNS_G2dSetRndCoreCurrentMtx3D(const MtxFx32 *pMtx);
extern void NNS_G2dSetRndCoreCurrentMtx2D(const MtxFx32 *pMtx, NNSG2dRndCore2DMtxCache *pMtxCache);
extern void NNS_G2dSetRndCore3DSoftSpriteZvalue(NNSG2dRndCoreInstance *pRnd, fx32 zFor3DSoftwareSprite);
extern void NNS_G2dSetRndCoreSurface(NNSG2dRndCoreInstance *pRnd, NNSG2dRndCoreSurface *pSurface);
extern u32 func_02068510(const NNSG2dRndCoreInstance *pRnd);
extern u32 func_02068524(const NNSG2dRndCoreInstance *pRnd);
extern void NNS_G2dSetRndCoreFlipMode(NNSG2dRndCoreInstance *pRnd, BOOL bFlipH, BOOL bFlipV);
extern void NNS_G2dRndCoreBeginRendering(NNSG2dRndCoreInstance *pRnd);
extern void NNS_G2dRndCoreEndRendering(void);
extern void NNS_G2dRndCoreDrawCell(const NNSG2dCellData *pCell);
extern void NNS_G2dRndCoreDrawCellVramTransfer(const NNSG2dCellData *pCell, s32 cellTransferHandle);
typedef enum {
    OAM_FLIP_NONE = 0,
    OAM_FLIP_H    = 1,
    OAM_FLIP_V    = 2,
    OAM_FLIP_HV   = 3
} OAM_FLIP;
typedef enum {
    VRAM_TYPE_3DMAIN = 0,
    VRAM_TYPE_2DMAIN,
    VRAM_TYPE_2DSUB,
    VRAM_TYPE_MAX
} VRamType;
typedef struct {
    u32 baseAddrOfVram[VRAM_TYPE_MAX];
} VRamLocation;
typedef struct CellTransferState {
    VRamLocation dstVramLocation;
    u32 szDst;
    const void *pSrcNCGR;
    const void *pSrcNCBR;
    u32 szSrcData;
    BOOL bActive;
    u32 bDrawn;
    u32 bTransferRequested;
    u32 srcOffset;
    u32 szByte;
} CellTransferState;
typedef BOOL (*TransferFunc)(s32 type, u32 dstAddr, void *pSrc, u32 szByte);
extern CellTransferState *NNSi_G2dGetCellTransferState(u32 stateIdx);
extern void NNS_G2dInitCellTransferStateManager(CellTransferState *pStates, u32 numStates, TransferFunc pTransferFunc);
extern void NNS_G2dSetCellTransferState(u32 idx, u32 a, u32 b, u32 c, u32 d, const void *e, const void *f, u32 g);
extern void NNS_G2dUpdateCellTransferStateManager(void);
extern CellTransferState *NNSi_G2dRequestCellTransferState(u32 stateIdx, u32 srcOffset, u32 szByte);
extern int NNSi_G2dGetCellTransferStateIndex(void);
extern void NNSi_G2dResetCellTransferState(u32 stateIdx);
extern void G3_LoadMtx44(const void *m);
extern void G3_LoadMtx43(const void *m);
extern void G3_MultMtx44(const void *m);
extern void G3_MultMtx43(const void *m);
extern void G3_MultMtx33(const void *m);
extern void G3_MultTransMtx33(const MtxFx33 *mtx, const VecFx32 *trans);
extern void MIi_CpuClear16(u16 data, void *destp, u32 size);
extern void MIi_CpuCopy16(const void *srcp, void *destp, u32 size);
extern void MIi_CpuClear32(u32 data, void *destp, u32 size);
extern void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
extern void MIi_CpuSend32(const void *srcp, volatile void *destp, u32 size);
extern void MIi_CpuClearFast(u32 data, void *destp, u32 size);
extern void MIi_CpuCopyFast(const void *srcp, void *destp, u32 size);
extern void MI_Copy32B(const void *pSrc, void *pDest);
extern void MI_Copy36B(const void *pSrc, void *pDest);
extern void MI_Copy48B(const void *pSrc, void *pDest);
extern void MI_Copy64B(void *pSrc, void *pDest);
extern void MI_CpuFill8(void *dest, u8 data, u32 size);
extern void MI_CpuFill(void *dest, u8 data, u32 size);
extern void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
extern int MI_CpuComp8(const void *mem1, const void *mem2, u32 size);
extern void MI_CpuCopy(const void *src, void *dest, u32 size);
extern void MI_CpuMove(const void *srcp, void *dstp, u32 size);
extern void MI_Zero36B(void *dst);
typedef struct NNSG2dOamManagerInstance NNSG2dOamManagerInstance;
typedef struct VramResourceSel VramResourceSel;
typedef struct VramHandleSel VramHandleSel;
typedef struct VramResourceList VramResourceList;
typedef struct VramResourceIndices VramResourceIndices;
typedef struct VramHandleList VramHandleList;
struct VramResource;
struct VramHandle;
struct VramResourceSel;
struct VramHandleSel;
struct VramResourceList;
struct VramResourceIndices;
struct VramHandleList;
typedef struct VramResourceSel VramResourceSel;
typedef struct VramHandleSel VramHandleSel;
typedef struct VramResourceList VramResourceList;
typedef struct VramResourceIndices VramResourceIndices;
typedef struct VramHandleList VramHandleList;
typedef enum {
    NNS_G2D_OAMTYPE_MAIN              = 0,
    NNS_G2D_OAMTYPE_SUB               = 1,
    NNS_G2D_OAMTYPE_SOFTWAREEMULATION = 2
} NNSG2dOamType;
typedef struct NNSG2dOAMManageArea {
    u16 fromIdx;
    u16 toIdx;
    u16 currentIdx;
} NNSG2dOAMManageArea;
typedef struct NNSG2dOamManagerInstance {
    NNSG2dOamType type;
    NNSG2dOAMManageArea managedAttrArea;
    NNSG2dOAMManageArea managedAffineArea;
    u16 GUID;
    u16 pad16_;
    BOOL bFastTransferEnable;
    fx32 spriteZoffsetStep;
} NNSG2dOamManagerInstance;
extern void NNSi_G2dCpuLoadOamSub(void *src, u32 offset, u32 size);
extern void NNSi_G2dCpuLoadOamMain(void *src, u32 offset, u32 size);
extern void NNS_G2dInitOamManagerModule(void);
extern u32 NNSi_G2dReserveOamManagerSpan(NNSG2dOamManagerInstance *s, u16 first, int count, int which);
extern u32 NNSi_G2dEntryOamManagerOam(NNSG2dOamManagerInstance *win, GXOamAttr *src, u32 mode);
extern u16 NNS_G2dEntryOamManagerAffine(NNSG2dOamManagerInstance *pMan, const MtxFx22 *mtx);
extern void NNS_G2dApplyOamManagerToHW(NNSG2dOamManagerInstance *pMan, u32 bound);
extern void NNS_G2dResetOamManagerBuffer(NNSG2dOamManagerInstance *pMan);
extern int NNSi_G2dGetVramHandle(unsigned short *p, int i);
extern void NNSi_G2dInitVramHandle(u32 *p);
extern void NNSi_G2dSetVramHandle(int *p, int i, int v);
extern int NNSi_G2dGetVramHandleValue(int *p, int i);
extern int NNSi_G2dIsVramHandleSet(const u32 *p, u32 i);
extern void NNSi_G2dInitVramHandleEx(u32 *p);
extern void NNSi_G2dSetVramHandleEx(char *p, int i, int v);
extern int NNSi_G2dGetVramHandleEx(char *p, int i);
extern int NNSi_G2dIsVramHandleSetEx(char *p, int i);
extern void NNSi_G2dLoadVramResourceMain(struct VramResource *r, u32 dst, int mode, struct VramHandle *out);
extern void NNSi_G2dLoadVramResourceSub(struct VramResource *r, u32 dst, int mode, struct VramHandle *out);
extern void NNSi_G2dSetupVramResource(struct VramResource *r, u32 dst, int mode, struct VramHandle *out);
extern void NNSi_G2dLoadVramResourceBySel(VramResourceSel *self, u32 offset, int sel, VramHandleSel *out);
extern void NNSi_G2dLoadVramResourceList(VramResourceList *self, VramResourceIndices *list, u32 base, int sel,
                                         VramHandleList *out);
extern void NNSi_G2dCalcSpriteParams(const GXOamAttr *pOam, const NNSG2dImageAttr *pTexImageAttr, u32 texBaseAddr,
                                     u32 pltBaseAddr, SpriteParams *pResult);
extern void NNSi_G2dSetOamSoftEmuAutoZOffsetEnabled(u32 enabled);
extern void NNS_G2dResetOamSoftEmuAutoZOffset(void);
extern void NNS_G2dSetOamSoftEmuAutoZOffsetStep(fx32 step);
extern int NNS_G2dGetOamSoftEmuAutoZOffsetStep(void);
extern void NNSi_G2dDrawSoftEmuSprite(int x, int y, int z, const GXOamAttr *oam, const NNSG2dImageAttr *pTexImageAttr,
                                      u32 texBaseAddr, u32 pltBaseAddr);
extern void func_02067a30(const MtxFx22 *pMtxSR, GXOamAttr *pOam, NNSG2dFVec2 *pBaseTrans);
extern void func_02067cf0(const NNSG2dRndCoreSurface *pSurface, const NNSG2dCellData *pCell);
extern void NNSi_G2dDrawOam3D(GXOamAttr *oam);
extern void NNSi_G2dDrawCellToSurface3D(const NNSG2dRndCoreSurface *pSurface, const NNSG2dCellData *pCell);
extern void NNS_G2dInitRndCore(NNSG2dRndCoreInstance *pRnd);
extern void NNS_G2dSetRndCoreImageProxy(NNSG2dRndCoreInstance *pRnd, const NNSG2dImageProxy *pImgProxy,
                                        const NNSG2dPaletteProxy *pPltProxy);
extern void NNS_G2dSetRndCoreOamRegisterFunc(NNSG2dRndCoreInstance *pRnd, OamRegisterFunc pFuncOamRegister,
                                             OamAffineRegisterFunc pFuncOamAffineRegister);
extern void NNS_G2dSetRndCoreAffineOverwriteMode(NNSG2dRndCoreInstance *pRnd, u32 mode);
extern void NNS_G2dSetRndCoreCurrentMtx3D(const MtxFx32 *pMtx);
extern void NNS_G2dSetRndCoreCurrentMtx2D(const MtxFx32 *pMtx, NNSG2dRndCore2DMtxCache *pMtxCache);
extern void NNS_G2dSetRndCore3DSoftSpriteZvalue(NNSG2dRndCoreInstance *pRnd, fx32 zFor3DSoftwareSprite);
extern void NNS_G2dSetRndCoreSurface(NNSG2dRndCoreInstance *pRnd, NNSG2dRndCoreSurface *pSurface);
extern u32 func_02068510(const NNSG2dRndCoreInstance *pRnd);
extern u32 func_02068524(const NNSG2dRndCoreInstance *pRnd);
extern void NNS_G2dSetRndCoreFlipMode(NNSG2dRndCoreInstance *pRnd, BOOL bFlipH, BOOL bFlipV);
extern void NNS_G2dRndCoreBeginRendering(NNSG2dRndCoreInstance *pRnd);
extern void NNS_G2dRndCoreEndRendering(void);
extern void NNS_G2dRndCoreDrawCell(const NNSG2dCellData *pCell);
extern void NNS_G2dRndCoreDrawCellVramTransfer(const NNSG2dCellData *pCell, s32 cellTransferHandle);
extern struct UVFlipState sUVFlipState;
extern const u16 data_0207b000[3][4];
extern const u16 data_0207afe8[3][4];
extern const u32 sTexCharCountTbl[8];
extern const GXTexSizeS sGxTexSizeSTbl[3][4];
extern const GXTexSizeT sGxTexSizeTTbl[3][4];
extern const GXTexFmt sPltFmtTbl[2];
extern NNSG2dRndCoreInstance *data_0208c274;
extern fx32 sOamSoftEmuAutoZOffsetStep;
extern const MtxFx32 data_0207b148;
static inline void G3_TexPlttBase(u32 addr, GXTexFmt texfmt) {
    (*(volatile u32 *) 0x040004AC) = (u32) ((addr) >> (4 - ((texfmt) == GX_TEXFMT_PLTT4)));
}
static inline GXOamShape NNS_G2dGetOAMSize(const GXOamAttr *oamAttr) {
    const GXOamShape result = (GXOamShape) ((0x0000c000 | 0xc0000000) & oamAttr->attr01);
    return result;
}
static inline int NNS_G2dGetOamSizeX(const GXOamShape *oamShape) {
    return data_0207b000[(*oamShape & 0x0000c000) >> 14][(*oamShape & 0xc0000000) >> 30];
}
static inline int NNS_G2dGetOamSizeY(const GXOamShape *oamShape) {
    return data_0207afe8[(*oamShape & 0x0000c000) >> 14][(*oamShape & 0xc0000000) >> 30];
}
static inline BOOL NNSi_G2dGetOamFlipH(const GXOamAttr *oamAttr) {
    return (BOOL) (oamAttr->flipH);
}
static inline BOOL NNSi_G2dGetOamFlipV(const GXOamAttr *oamAttr) {
    return (BOOL) (oamAttr->flipV);
}
static inline u32 GetNumTexChar_(GXTexSizeS texSize) {
    return sTexCharCountTbl[texSize];
}
static inline void DoFlip_(BOOL bFlipH, BOOL bFlipV, fx32 *pRetU0, fx32 *pRetU1, fx32 *pRetV0, fx32 *pRetV1) {
    {
        fx32 temp;
        if (bFlipH) {
            temp    = *pRetU0;
            *pRetU0 = *pRetU1;
            *pRetU1 = temp;
        }

        if (bFlipV) {
            temp    = *pRetV0;
            *pRetV0 = *pRetV1;
            *pRetV1 = temp;
        }

        if (sUVFlipState.pFunc) {
            (*sUVFlipState.pFunc)(pRetU0, pRetV0, pRetU1, pRetV1, bFlipH, bFlipV);
        }
    }
}
static inline void CalcUVFor3DDirect2DMap_(const NNSG2dImageAttr *pTexImageAttr, u16 charName, fx32 *pRetU0, fx32 *pRetV0) {
    if (pTexImageAttr->fmt == GX_TEXFMT_PLTT256) {
        charName >>= 1;
    }

    {
        {
            const u32 numCharPerOneLine = GetNumTexChar_(pTexImageAttr->sizeS);

            *pRetU0 = (fx32) (((charName & (numCharPerOneLine - 1)) << 3) << 12);
            *pRetV0 = ((charName >> pTexImageAttr->sizeS) << 3) << 12;
        }
    }
}
static inline void CalcUVFor3DDirect1DMap_(fx32 *pRetU0, fx32 *pRetV0) {
    {
        *pRetU0 = 0;
        *pRetV0 = 0;
    }
}
static inline u32 GetOffsetByteSizeOfPlt_(GXTexFmt pltFmt, BOOL bExtendedPlt, u16 pltNo) {
    if (bExtendedPlt) {
        return (u32) (pltNo << 9);
    } else {
        if (pltFmt == GX_TEXFMT_PLTT256) {
            return 0;
        } else {
            return (u32) (pltNo << 5);
        }
    }
}
static inline int GetCharacterNameShiftBit_(GXOBJVRamModeChar objMappingMode) {
    return (objMappingMode & 0x00700000) >> 20;
}
static inline void SetTextureParamsFor3DDirect1DMap_(const NNSG2dImageAttr *pTexImageAttr, u32 texBaseAddr, GXOamShape shape,
                                                     u16 charName) {
    {
        const u16 shapeBit = (u16) ((shape & 0x0000c000) >> 14);
        const u16 sizeBit  = (u16) ((shape & 0xc0000000) >> 30);
        const int shiftBit = (5 + GetCharacterNameShiftBit_(pTexImageAttr->mappingType));

        (*(volatile u32 *) 0x040004A8) =
            ((u32) (((texBaseAddr + (charName << shiftBit)) >> 3) | ((pTexImageAttr->fmt) << 26) | ((1) << 30) |
                    ((sGxTexSizeSTbl[shapeBit][sizeBit]) << 20) | ((sGxTexSizeTTbl[shapeBit][sizeBit]) << 23) | ((0) << 16) |
                    ((0) << 18) | ((pTexImageAttr->plttUse) << 29)))

            ;
    }
}
static inline void SetTextureParamsFor3DDirect2DMap_(const NNSG2dImageAttr *pTexImageAttr, u32 texBaseAddr) {
    {
        (*(volatile u32 *) 0x040004A8) =
            ((u32) (((texBaseAddr) >> 3) | ((pTexImageAttr->fmt) << 26) | ((1) << 30) | ((pTexImageAttr->sizeS) << 20) |
                    ((pTexImageAttr->sizeT) << 23) | ((0) << 16) | ((0) << 18) | ((pTexImageAttr->plttUse) << 29)))

            ;
    }
}
static inline void SetPaletteParamsFor3DDirect_(const NNSG2dImageAttr *pTexImageAttr, u32 pltBaseAddr, const GXOamAttr *pOam) {
    {
        const GXTexFmt pltFmt = sPltFmtTbl[pOam->colorMode];

        const u32 pltOffs = GetOffsetByteSizeOfPlt_(pltFmt, pTexImageAttr->bExtendedPlt, (u16) pOam->cParam);

        G3_TexPlttBase(pltBaseAddr + pltOffs, pltFmt);
    }
}
void NNSi_G2dCalcSpriteParams(const GXOamAttr *pOam, const NNSG2dImageAttr *pTexImageAttr, u32 texBaseAddr, u32 pltBaseAddr,
                              SpriteParams *pResult);
void NNSi_G2dSetOamSoftEmuAutoZOffsetEnabled(u32 enabled);
void NNS_G2dResetOamSoftEmuAutoZOffset(void);
void NNS_G2dSetOamSoftEmuAutoZOffsetStep(fx32 step);
int NNS_G2dGetOamSoftEmuAutoZOffsetStep(void);
static inline GXOamEffect G2_GetOBJEffect(const GXOamAttr *oam) {
    GXOamEffect effect;
    effect = (GXOamEffect) (oam->attr01 & 0x0300);
    if (effect == GX_OAM_EFFECT_AFFINE || effect == GX_OAM_EFFECT_AFFINE_DOUBLE) {
        return effect;
    }
    return (GXOamEffect) (effect | (oam->attr01 & 0x30000000));
}
static inline void G2_SetOBJEffect(GXOamAttr *oam, GXOamEffect eff, int rsParam) {
    if (GX_OAM_EFFECT_AFFINE != eff && GX_OAM_EFFECT_AFFINE_DOUBLE != eff) {
        oam->attr01 = ((oam->attr01 & ~(0x00000300 | 0x3e000000)) | eff);
    } else {
        oam->attr01 = ((oam->attr01 & ~(0x00000300 | 0x3e000000)) | eff | (rsParam << 25));
    }
}
static inline void G2_SetOBJPosition(GXOamAttr *oam, int x, int y) {
    oam->attr01 = ((oam->attr01 & ~(0x000000ff | 0x01ff0000)) | (y & 0x000000ff) | ((x & (0x01ff0000 >> 16)) << 16));
}
static inline s16 NNS_G2dRepeatXinCellSpace(s16 srcX) {
    if (srcX > 255) {
        srcX |= 0xFF00;
    }
    return srcX;
}
static inline s16 NNS_G2dRepeatYinCellSpace(s16 srcY) {
    if (srcY > 127) {
        srcY |= 0xFF00;
    }
    return srcY;
}
static inline s16 NNSi_G2dGetOamX(const GXOamAttr *oamAttr) {
    {
        s16 val = (s16) ((0x01ff0000 & oamAttr->attr01) >> 16);
        return val;
    }
}
static inline s16 NNSi_G2dGetOamY(const GXOamAttr *oamAttr) {
    {
        s16 val = (s16) ((0x000000ff & oamAttr->attr01) >> 0);
        return val;
    }
}
static inline void NNS_G2dGetOamTransFx32(const GXOamAttr *pOam, NNSG2dFVec2 *pRet) {
    pRet->x = (fx32) (NNS_G2dRepeatXinCellSpace(NNSi_G2dGetOamX(pOam)) * 0x1000);
    pRet->y = (fx32) (NNS_G2dRepeatYinCellSpace(NNSi_G2dGetOamY(pOam)) * 0x1000);
}
static inline void NNSi_G2dRemovePositionAdjustmentFromDoubleAffineOBJ(const GXOamAttr *pOam, NNSG2dFVec2 *pV) {
    if (G2_GetOBJEffect(pOam) == GX_OAM_EFFECT_AFFINE_DOUBLE) {
        const GXOamShape oamShape = NNS_G2dGetOAMSize(pOam);
        const int halfW           = NNS_G2dGetOamSizeX(&oamShape) << (12 - 1);
        const int halfH           = NNS_G2dGetOamSizeY(&oamShape) << (12 - 1);

        pV->x += halfW;
        pV->y += halfH;
    }
}
static inline void NNSi_G2dAdjustDifferenceOfRotateOrientation(const GXOamAttr *pOam, const MtxFx22 *pM, NNSG2dFVec2 *pV,
                                                               BOOL adjustDoubleAffine) {
    {
        const GXOamShape oamShape = NNS_G2dGetOAMSize(pOam);
        const int halfW           = NNS_G2dGetOamSizeX(&oamShape) >> 1;
        const int halfH           = NNS_G2dGetOamSizeY(&oamShape) >> 1;

        pV->x += -(halfW << 12) + pM->_00 * halfW + pM->_10 * halfH;
        pV->y += -(halfH << 12) + pM->_01 * halfW + pM->_11 * halfH;

        if (adjustDoubleAffine) {
            pV->x -= halfW << 12;
            pV->y -= halfH << 12;
        }
    }
}
static inline void MulMtx22(const MtxFx22 *m, const NNSG2dFVec2 *pSrc, NNSG2dFVec2 *pDst) {
    NNSG2dFVec2 temp;
    NNSG2dFVec2 *pV = pDst;
    if (pDst == pSrc) {
        pV = &temp;
    }

    pV->x = (fx32) ((((s64) (m->_00) * pSrc->x + 0x800LL) + ((s64) (m->_10) * pSrc->y + 0x800LL)) >> 12);
    pV->y = (fx32) ((((s64) (m->_01) * pSrc->x + 0x800LL) + ((s64) (m->_11) * pSrc->y + 0x800LL)) >> 12);

    if (pV == &temp) {
        *pDst = temp;
    }
}
static inline void G3_Translate(fx32 x, fx32 y, fx32 z) {
    (*(volatile u32 *) 0x04000470) = (u32) x;
    (*(volatile u32 *) 0x04000470) = (u32) y;
    (*(volatile u32 *) 0x04000470) = (u32) z;
}
static inline void G3_Scale(fx32 x, fx32 y, fx32 z) {
    (*(volatile u32 *) 0x0400046C) = (u32) x;
    (*(volatile u32 *) 0x0400046C) = (u32) y;
    (*(volatile u32 *) 0x0400046C) = (u32) z;
}
static inline void G3_TexCoord(fx32 s, fx32 t) {
    (*(volatile u32 *) 0x04000488) = ((u32) ((u16) ((s16) ((s) >> 8)) | ((u16) ((s16) ((t) >> 8)) << 16)));
}
static inline void G3_Vtx10(fx16 x, fx16 y, fx16 z) {
    (*(volatile u32 *) 0x04000490) =
        ((u32) (((((x) >> 6) & 0x3ff) << 0) | ((((y) >> 6) & 0x3ff) << 10) | ((((z) >> 6) & 0x3ff) << 20)));
}
static inline void G3_Begin(int prim) {
    (*(volatile u32 *) 0x04000500) = (u32) prim;
}
static inline void G3_End(void) {
    (*(volatile u32 *) 0x04000504) = 0;
}
static inline GXOamShape G2_GetOBJShape(const GXOamAttr *oam) {
    return (GXOamShape) (oam->attr01 & (0x0000c000 | 0xc0000000));
}
void NNSi_G2dDrawSoftEmuSprite(int x, int y, int z, const GXOamAttr *oam, const NNSG2dImageAttr *pTexImageAttr,
                               u32 texBaseAddr, u32 pltBaseAddr);
void func_02067a30(const MtxFx22 *pMtxSR, GXOamAttr *pOam, NNSG2dFVec2 *pBaseTrans);
static inline const MtxFx32 *RndCoreGetCurrentMtx_(void) {
    if (data_0208c274->pCurrentMxt) {
        return data_0208c274->pCurrentMxt;
    } else {
        return &data_0207b148;
    }
}
static inline BOOL IsRndCore2DAffineTransformed_(const NNSG2dRndCoreInstance *pRnd) {
    return (BOOL) (pRnd->flipFlag == 0 && pRnd->pCurrentMtxCacheFor2D != 0);
}
static inline void NNSi_G2dGetMtxTrans(const MtxFx32 *m, NNSG2dFVec2 *pRet) {
    pRet->x = m->_20;
    pRet->y = m->_21;
}
static inline void NNSi_G2dGetMtxRS(const MtxFx32 *m, MtxFx22 *pRet) {
    pRet->_00 = m->_00;
    pRet->_01 = m->_01;
    pRet->_10 = m->_10;
    pRet->_11 = m->_11;
}
static inline void NNS_G2dCopyCellAsOamAttr(const NNSG2dCellData *pCell, u16 idx, GXOamAttr *pDst) {
    {
        const NNSG2dCellOAMAttrData *pSrc = pCell->pOamAttrArray + idx;

        pDst->attr0 = pSrc->attr0;
        pDst->attr1 = pSrc->attr1;
        pDst->attr2 = pSrc->attr2;
    }
}
static inline void HandleCellOamBackFunc_(DrawOamCB pFunc, const NNSG2dCellData *pCell, u16 oamIdx) {
    if (pFunc) {
        (*pFunc)(data_0208c274, pCell, oamIdx);
    }
}
static inline u16 GetMtxCacheAffineIndex_(const NNSG2dRndCore2DMtxCache *pMtxCache, u32 surfaceType, OAM_FLIP flipType) {
    return pMtxCache->affineIndex[flipType][surfaceType - 1];
}
static inline void SetMtxCacheAffineIndex_(NNSG2dRndCore2DMtxCache *pMtxCache, u32 surfaceType, OAM_FLIP flipType,
                                           u16 affineIndex) {
    pMtxCache->affineIndex[flipType][surfaceType - 1] = affineIndex;
}
static inline BOOL IsMtxCacheRegisteredAsAffineParams_(const u16 affineIdx) {
    return (affineIdx != 0xFFFF) ? 1 : 0;
}
static inline void MakeFlipMtx_(const MtxFx22 *pMtxSrc, MtxFx22 *pMtxDst, OAM_FLIP type) {
    {
        *pMtxDst = *pMtxSrc;

        if (type & OAM_FLIP_H) {
            pMtxDst->_00 = -pMtxDst->_00;
            pMtxDst->_01 = -pMtxDst->_01;
        }

        if (type & OAM_FLIP_V) {
            pMtxDst->_10 = -pMtxDst->_10;
            pMtxDst->_11 = -pMtxDst->_11;
        }
    }
}
static inline u16 LoadMtxCacheAsAffineParams_(NNSG2dRndCore2DMtxCache *pMtxCache, const NNSG2dRndCoreSurface *pSurface,
                                              OAM_FLIP type) {
    u16 affineIdx = GetMtxCacheAffineIndex_(pMtxCache, pSurface->type, type);

    if (!IsMtxCacheRegisteredAsAffineParams_(affineIdx)) {
        {
            if (type == OAM_FLIP_NONE) {
                affineIdx = (*data_0208c274->pFuncOamAffineRegister)(&pMtxCache->m22);
            } else {
                MtxFx22 mtxTemp;
                MakeFlipMtx_(&pMtxCache->m22, &mtxTemp, type);
                affineIdx = (*data_0208c274->pFuncOamAffineRegister)(&mtxTemp);
            }

            SetMtxCacheAffineIndex_(pMtxCache, pSurface->type, type, affineIdx);
        }
    }

    return affineIdx;
}
static inline void OverwriteOamFlipFlag_(GXOamAttr *pOam) {
    {
        const BOOL bFlipH = func_02068510(data_0208c274) ^ NNSi_G2dGetOamFlipH(pOam);
        const BOOL bFlipV = func_02068524(data_0208c274) ^ NNSi_G2dGetOamFlipV(pOam);

        pOam->attr01 &= ~0x10000000;
        pOam->attr01 |= bFlipH << 28;

        pOam->attr01 &= ~0x20000000;
        pOam->attr01 |= bFlipV << 29;
    }
}
static inline void DoFlipTransforme_(GXOamAttr *pOam, NNSG2dFVec2 *pBaseTrans) {
    if (data_0208c274->flipFlag != 0) {
        const GXOamShape shape = NNS_G2dGetOAMSize(pOam);

        OverwriteOamFlipFlag_(pOam);

        if (func_02068510(data_0208c274)) {
            pOam->x = -pOam->x - NNS_G2dGetOamSizeX(&shape);
        }

        if (func_02068524(data_0208c274)) {
            pOam->y = (u8) (-pOam->y - NNS_G2dGetOamSizeY(&shape));
        }
    }

    pOam->x += pBaseTrans->x >> 12;
    pOam->y += pBaseTrans->y >> 12;
}
void func_02067cf0(const NNSG2dRndCoreSurface *pSurface, const NNSG2dCellData *pCell) {
    NNSG2dFVec2 baseTrans;
    MtxFx22 mtxSR;
    const MtxFx32 *pCurrMtx = RndCoreGetCurrentMtx_();

    NNSi_G2dGetMtxTrans(pCurrMtx, &baseTrans);

    baseTrans.x -= pSurface->viewRect.posTopLeft.x;
    baseTrans.y -= pSurface->viewRect.posTopLeft.y;

    {
        const u32 baseCharOffset = data_0208c274->base2DCharOffset;
        const BOOL bAffined      = IsRndCore2DAffineTransformed_(data_0208c274);

        u16 i;
        GXOamAttr *pTempOam = &data_0208c274->currentOam;
        u16 oamAffinIdx     = 0xFFFE;

        for (i = 0; i < pCell->numOAMAttrs; i++) {
            data_0208c274->bDrawEnable = 1;
            NNS_G2dCopyCellAsOamAttr(pCell, i, pTempOam);

            HandleCellOamBackFunc_(pSurface->pBeforeDrawOamBackFunc, pCell, i);

            if (!data_0208c274->bDrawEnable) {
                continue;
            }

            pTempOam->charNo += baseCharOffset;

            if (bAffined) {
                oamAffinIdx = LoadMtxCacheAsAffineParams_(
                    data_0208c274->pCurrentMtxCacheFor2D, pSurface,
                    (OAM_FLIP) ((NNSi_G2dGetOamFlipV(pTempOam) << 1) | NNSi_G2dGetOamFlipH(pTempOam)));
                NNSi_G2dGetMtxRS(pCurrMtx, &mtxSR);
                func_02067a30(&mtxSR, pTempOam, &baseTrans);
            } else {
                oamAffinIdx = 0xFFFE;
                DoFlipTransforme_(pTempOam, &baseTrans);
            }

            if (1 != (*data_0208c274->pFuncOamRegister)(pTempOam, oamAffinIdx, 0)) {
                return;
            }

            HandleCellOamBackFunc_(pSurface->pAfterDrawOamBackFunc, pCell, i);
        }
    }
}
static inline int OamX(const GXOamAttr *oam) {
    int x = oam->x;
    if (x > 0xff) {
        x = (s16) (x | 0xff00);
    }
    return x;
}
static inline int OamY(const GXOamAttr *oam) {
    int y = oam->y;
    if (y > 0x7f) {
        y = (s16) (y | 0xff00);
    }
    return y;
}
static inline u16 PosX_(const GXOamAttr *oam, GXOamShape shape) {
    if (func_02068510(data_0208c274)) {
        int x = OamX(oam);
        return -(x + *(u16 *) ((u8 *) data_0207b000 + ((shape & 0x0000c000) >> 14) * 8 + ((shape & 0xc0000000) >> 30) * 2));
    } else {
        return OamX(oam);
    }
}
static inline u16 PosY_(const GXOamAttr *oam, GXOamShape shape) {
    if (func_02068524(data_0208c274)) {
        int y = OamY(oam);
        return -(y + *(u16 *) ((u8 *) data_0207afe8 + ((shape & 0x0000c000) >> 14) * 8 + ((shape & 0xc0000000) >> 30) * 2));
    } else {
        return OamY(oam);
    }
}
void NNSi_G2dDrawOam3D(GXOamAttr *oam);
void NNSi_G2dDrawCellToSurface3D(const NNSG2dRndCoreSurface *pSurface, const NNSG2dCellData *pCell);
void NNS_G2dInitRndCore(NNSG2dRndCoreInstance *pRnd);
void NNS_G2dSetRndCoreImageProxy(NNSG2dRndCoreInstance *pRnd, const NNSG2dImageProxy *pImgProxy,
                                 const NNSG2dPaletteProxy *pPltProxy);
void NNS_G2dSetRndCoreOamRegisterFunc(NNSG2dRndCoreInstance *pRnd, OamRegisterFunc pFuncOamRegister,
                                      OamAffineRegisterFunc pFuncOamAffineRegister);
void NNS_G2dSetRndCoreAffineOverwriteMode(NNSG2dRndCoreInstance *pRnd, u32 mode);
void NNS_G2dSetRndCoreCurrentMtx3D(const MtxFx32 *pMtx);
void NNS_G2dSetRndCoreCurrentMtx2D(const MtxFx32 *pMtx, NNSG2dRndCore2DMtxCache *pMtxCache);
void NNS_G2dSetRndCore3DSoftSpriteZvalue(NNSG2dRndCoreInstance *pRnd, fx32 zFor3DSoftwareSprite);
void NNS_G2dSetRndCoreSurface(NNSG2dRndCoreInstance *pRnd, NNSG2dRndCoreSurface *pSurface);
u32 func_02068510(const NNSG2dRndCoreInstance *pRnd);
u32 func_02068524(const NNSG2dRndCoreInstance *pRnd);
void NNS_G2dSetRndCoreFlipMode(NNSG2dRndCoreInstance *pRnd, BOOL bFlipH, BOOL bFlipV);
void NNS_G2dRndCoreBeginRendering(NNSG2dRndCoreInstance *pRnd);
void NNS_G2dRndCoreEndRendering(void);
void NNS_G2dRndCoreDrawCell(const NNSG2dCellData *pCell);
void NNS_G2dRndCoreDrawCellVramTransfer(const NNSG2dCellData *pCell, s32 cellTransferHandle);
