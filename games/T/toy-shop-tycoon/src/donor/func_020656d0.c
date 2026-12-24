/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b988c from pokemon-version-argent-soulsilver/src/donor/func_020b988c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
typedef s32 fx32;
typedef union {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
        fx32 _30, _31, _32;
    };
    fx32 m[4][3];
    fx32 a[12];
} MtxFx43;
typedef union {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
    };
    fx32 m[2][2];
    fx32 a[4];
} MtxFx22;
typedef enum {
    GX_OBJVRAMMODE_CHAR_2D      = (0 << 4) | (0 << 20),
    GX_OBJVRAMMODE_CHAR_1D_32K  = (1 << 4) | (0 << 20),
    GX_OBJVRAMMODE_CHAR_1D_64K  = (1 << 4) | (1 << 20),
    GX_OBJVRAMMODE_CHAR_1D_128K = (1 << 4) | (2 << 20),
    GX_OBJVRAMMODE_CHAR_1D_256K = (1 << 4) | (3 << 20)
} GXOBJVRamModeChar;
typedef enum {
    GX_TEXSIZE_S8    = 0,
    GX_TEXSIZE_S16   = 1,
    GX_TEXSIZE_S32   = 2,
    GX_TEXSIZE_S64   = 3,
    GX_TEXSIZE_S128  = 4,
    GX_TEXSIZE_S256  = 5,
    GX_TEXSIZE_S512  = 6,
    GX_TEXSIZE_S1024 = 7
} GXTexSizeS;
typedef enum {
    GX_TEXSIZE_T8    = 0,
    GX_TEXSIZE_T16   = 1,
    GX_TEXSIZE_T32   = 2,
    GX_TEXSIZE_T64   = 3,
    GX_TEXSIZE_T128  = 4,
    GX_TEXSIZE_T256  = 5,
    GX_TEXSIZE_T512  = 6,
    GX_TEXSIZE_T1024 = 7
} GXTexSizeT;
typedef enum {
    GX_TEXFMT_NONE    = 0,
    GX_TEXFMT_A3I5    = 1,
    GX_TEXFMT_PLTT4   = 2,
    GX_TEXFMT_PLTT16  = 3,
    GX_TEXFMT_PLTT256 = 4,
    GX_TEXFMT_COMP4x4 = 5,
    GX_TEXFMT_A5I3    = 6,
    GX_TEXFMT_DIRECT  = 7
} GXTexFmt;
typedef enum {
    GX_TEXPLTTCOLOR0_USE  = 0,
    GX_TEXPLTTCOLOR0_TRNS = 1
} GXTexPlttColor0;
typedef struct {
    union {
        u32 attr01;
        struct {
            u16 attr0;
            u16 attr1;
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
        };
        struct {
            u32 _0 : 28;
            u32 flipH : 1;
            u32 flipV : 1;
            u32 _1 : 2;
        };
    };
    union {
        struct {
            u16 attr2;
            u16 _3;
        };
        u32 attr23;
        struct {
            u32 charNo : 10;
            u32 priority : 2;
            u32 cParam : 4;
            u32 _2 : 16;
        };
    };
} GXOamAttr;
typedef enum {
    GX_OAM_MODE_NORMAL    = 0,
    GX_OAM_MODE_XLU       = 1,
    GX_OAM_MODE_OBJWND    = 2,
    GX_OAM_MODE_BITMAPOBJ = 3
} GXOamMode;
typedef struct NNSG2dCellOAMAttrData {
    u16 attr0;
    u16 attr1;
    u16 attr2;

} NNSG2dCellOAMAttrData;
typedef struct NNSG2dCellData {
    u16 numOAMAttrs;
    u16 cellAttr;
    NNSG2dCellOAMAttrData *pOamAttrArray;
} NNSG2dCellData;
typedef struct NNSG2dFVec2 {
    fx32 x;
    fx32 y;
} NNSG2dFVec2;
typedef union {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
        fx32 _20, _21;
    };
    fx32 m[3][2];
    fx32 a[6];
} MtxFx32;
typedef enum NNS_G2D_VRAM_TYPE {
    NNS_G2D_VRAM_TYPE_3DMAIN = 0,
    NNS_G2D_VRAM_TYPE_2DMAIN = 1,
    NNS_G2D_VRAM_TYPE_2DSUB  = 2,
    NNS_G2D_VRAM_TYPE_MAX    = 3
} NNS_G2D_VRAM_TYPE;
typedef struct NNSG2dVRamLocation {
    u32 baseAddrOfVram[NNS_G2D_VRAM_TYPE_MAX];
} NNSG2dVRamLocation;
typedef struct NNSG2dImageAttr {
    GXTexSizeS sizeS;
    GXTexSizeT sizeT;
    GXTexFmt fmt;
    BOOL bExtendedPlt;
    GXTexPlttColor0 plttUse;
    GXOBJVRamModeChar mappingType;
} NNSG2dImageAttr;
typedef struct NNSG2dImageProxy {
    NNSG2dVRamLocation vramLocation;
    NNSG2dImageAttr attr;
} NNSG2dImageProxy;
typedef struct NNSG2dImagePaletteProxy {
    GXTexFmt fmt;
    BOOL bExtendedPlt;
    NNSG2dVRamLocation vramLocation;
} NNSG2dImagePaletteProxy;
typedef struct NNSG2dPaletteSwapTable {
    u16 paletteIndex[16];
} NNSG2dPaletteSwapTable;
typedef struct NNSG2dRndCore2DMtxCache {
    MtxFx22 m22;
    u16 affineIndex[0x04][2];
} NNSG2dRndCore2DMtxCache;
typedef struct NNSG2dViewRect {
    NNSG2dFVec2 posTopLeft;
    NNSG2dFVec2 sizeView;
} NNSG2dViewRect;
typedef enum NNSG2dSurfaceType {
    NNS_G2D_SURFACETYPE_MAIN3D = 0x00,
    NNS_G2D_SURFACETYPE_MAIN2D = 0x01,
    NNS_G2D_SURFACETYPE_SUB2D  = 0x02,
    NNS_G2D_SURFACETYPE_MAX    = 0x03
} NNSG2dSurfaceType;
typedef enum NNSG2dRendererAffineTypeOverwiteMode {
    NNS_G2D_RND_AFFINE_OVERWRITE_NONE,
    NNS_G2D_RND_AFFINE_OVERWRITE_NORMAL,
    NNS_G2D_RND_AFFINE_OVERWRITE_DOUBLE
} NNSG2dRendererAffineTypeOverwiteMode;
typedef void (*NNSG2dRndCoreDrawCellCallBack)(struct NNSG2dRndCoreInstance *pRend, const NNSG2dCellData *pCell);
typedef void (*NNSG2dRndCoreDrawOamCallBack)(struct NNSG2dRndCoreInstance *pRend, const NNSG2dCellData *pCell, u16 oamIdx);
typedef BOOL (*NNSG2dOamRegisterFunction)(const GXOamAttr *pOam, u16 affineIndex, BOOL bDoubleAffine);
typedef u16 (*NNSG2dAffineRegisterFunction)(const MtxFx22 *mtx);
typedef struct NNSG2dRndCoreSurface {
    NNSG2dViewRect viewRect;
    BOOL bActive;
    NNSG2dSurfaceType type;
    NNSG2dRndCoreDrawCellCallBack pBeforeDrawCellBackFunc;
    NNSG2dRndCoreDrawCellCallBack pAfterDrawCellBackFunc;
    NNSG2dRndCoreDrawOamCallBack pBeforeDrawOamBackFunc;
    NNSG2dRndCoreDrawOamCallBack pAfterDrawOamBackFunc;
} NNSG2dRndCoreSurface;
typedef struct NNSG2dRndCoreInstance {
    NNSG2dRndCoreSurface *pCurrentTargetSurface;
    NNSG2dRendererAffineTypeOverwiteMode affineOverwriteMode;
    const struct NNSG2dImageProxy *pImgProxy;
    const struct NNSG2dImagePaletteProxy *pPltProxy;
    u32 base2DCharOffset;
    u32 baseTexAddr3D;
    u32 basePltAddr3D;
    NNSG2dOamRegisterFunction pFuncOamRegister;
    NNSG2dAffineRegisterFunction pFuncOamAffineRegister;
    u32 flipFlag;
    NNSG2dRndCore2DMtxCache *pCurrentMtxCacheFor2D;
    const MtxFx32 *pCurrentMxt;
    BOOL bDrawEnable;
    fx32 zFor3DSoftwareSprite;
    GXOamAttr currentOam;
    MtxFx43 mtxFor3DGE;
} NNSG2dRndCoreInstance;
extern void func_02068474(NNSG2dRndCoreInstance *pRnd, NNSG2dOamRegisterFunction pFuncOamRegister,
                          NNSG2dAffineRegisterFunction pFuncOamAffineRegister);
typedef BOOL (*NNSG2dRndCellCullingFunction)(const NNSG2dCellData *pCell, const MtxFx32 *pMtx, const NNSG2dViewRect *pViewRec);
typedef void (*NNSG2dRndDrawCellCallBack)(struct NNSG2dRendererInstance *pRend, struct NNSG2dRenderSurface *pSurface,
                                          const NNSG2dCellData *pCell, const MtxFx32 *pMtx);
typedef void (*NNSG2dRndDrawOamCallBack)(struct NNSG2dRendererInstance *pRend, struct NNSG2dRenderSurface *pSurface,
                                         const NNSG2dCellData *pCell, u16 oamIdx, const MtxFx32 *pMtx);
typedef struct NNSG2dRenderSurface {
    union {
        NNSG2dRndCoreSurface coreSurface;
        struct {
            NNSG2dViewRect viewRect;
            BOOL bActive;
            NNSG2dSurfaceType type;
            NNSG2dRndCoreDrawCellCallBack pBeforeCoreDrawCellBack;
            NNSG2dRndCoreDrawCellCallBack pAfterCoreDrawCellBack;
            NNSG2dRndCoreDrawOamCallBack pBeforeCoreDrawOamBack;
            NNSG2dRndCoreDrawOamCallBack pAfterCoreDrawOamBack;
        };
    };
    NNSG2dOamRegisterFunction pFuncOamRegister;
    NNSG2dAffineRegisterFunction pFuncOamAffineRegister;
    void *pNextSurface;
    NNSG2dRndCellCullingFunction pFuncVisibilityCulling;
    NNSG2dRndDrawCellCallBack pBeforeDrawCellBackFunc;
    NNSG2dRndDrawCellCallBack pAfterDrawCellBackFunc;
    NNSG2dRndDrawOamCallBack pBeforeDrawOamBackFunc;
    NNSG2dRndDrawOamCallBack pAfterDrawOamBackFunc;
} NNSG2dRenderSurface;
typedef struct NNSG2dRendererInstance {
    NNSG2dRndCoreInstance rendererCore;
    NNSG2dRenderSurface *pTargetSurfaceList;
    NNSG2dRenderSurface *pCurrentSurface;
    const NNSG2dPaletteSwapTable *pPaletteSwapTbl;
    u32 opzHint;
    fx32 spriteZoffsetStep;
    u32 overwriteEnableFlag;
    u16 overwritePriority;
    u16 overwritePlttNo;
    GXOamMode overwriteObjMode;
    BOOL overwriteMosaicFlag;
    u16 overwritePlttNoOffset;
    u16 pad16_;
} NNSG2dRendererInstance;
extern void func_02068480(const MtxFx32 *pCurrentMxt);
extern void func_020684e8(const MtxFx32 *pCurrentMxt, NNSG2dRndCore2DMtxCache *pMtxCache);
extern void func_02068500(NNSG2dRndCoreInstance *pRnd, fx32 z);
extern void func_02068508(NNSG2dRndCoreInstance *pRnd, NNSG2dRndCoreSurface *pSurface);
extern void func_02068538(NNSG2dRndCoreInstance *pRnd);
extern void func_02068644(void);
extern void func_020686a8(const NNSG2dCellData *pCell);
extern void func_0206875c(const NNSG2dCellData *pCell, u32 cellVramTransferHandle);
typedef struct G2dRendererState {
    u16 numMtxCaches;
    u16 nextMtxGroupId;
    BOOL translateOnly;
    NNSG2dRendererInstance *pRenderer;
    s32 stackLevel;
} G2dRendererState;
typedef struct G2dMtxCacheRecord {
    u16 cacheIndex;
    u16 groupId;
    u16 state;
    u16 padding;
} G2dMtxCacheRecord;
typedef struct G2dCellAnimMtxCaches {
    u16 cellAnimIndex;
    u16 padding;
    NNSG2dRndCore2DMtxCache *pCaches[256];
} G2dCellAnimMtxCaches;
typedef struct G2dRendererWork {
    G2dRendererState state;
    fx32 zStack[32];
    G2dMtxCacheRecord mtxCacheRecords[32];
    MtxFx32 mtxStack[32];
    MtxFx32 affineMtxStack[32];
    NNSG2dRndCore2DMtxCache mtxCaches[32];
    G2dCellAnimMtxCaches cellAnimMtxCaches;
    BOOL useCellAnimMtxCaches;
} G2dRendererWork;
typedef struct G2dRendererContext {
    u16 affineLevel;
    u16 padding;
    u32 vramTransferHandle;
    MtxFx32 translationMtx;
} G2dRendererContext;
typedef struct G2dMtxStackMemberView {
    fx32 value;
    u8 rest[sizeof(MtxFx32) - sizeof(fx32)];
} G2dMtxStackMemberView;
typedef struct G2dRendererWorkB00 {
    u8 unused[0x90];
    u16 cellAnimIndex;
} G2dRendererWorkB00;
extern G2dRendererWork data_0208b2b0;
extern G2dRendererContext data_02081574;
extern fx32 data_0208b2c0[];
extern G2dMtxCacheRecord data_0208b340[];
extern MtxFx32 data_0208b440[];
extern G2dMtxStackMemberView data_0208b450[];
extern G2dMtxStackMemberView data_0208b454[];
extern NNSG2dRndCore2DMtxCache data_0208ba40[];
extern G2dRendererWorkB00 data_0208bdb0;
extern G2dCellAnimMtxCaches data_0208be40;
extern NNSG2dRndCore2DMtxCache *data_0208be44[];
extern MtxFx32 data_0208157c;
extern void func_02065174(void);
extern void func_020656d0(const NNSG2dCellData *pCell);
static inline const MtxFx32 *GetCurrentMtx(void) {
    if (!data_0208b2b0.state.translateOnly) {
        return &data_0208b440[data_0208b2b0.state.stackLevel];
    }
    data_02081574.translationMtx._20 = data_0208b450[data_0208b2b0.state.stackLevel].value;
    data_02081574.translationMtx._21 = data_0208b454[data_0208b2b0.state.stackLevel].value;
    return &data_0208157c;
}
static inline BOOL IsMtxCacheUsable(void) {
    if (data_0208b2b0.state.translateOnly == 0 && data_02081574.affineLevel != 0xfffe) {
        return 1;
    }
    return 0;
}
static inline BOOL IsValidVramTransferHandle(u32 handle) {
    return handle != 0xffffffff;
}
static inline void DrawCellByRndCore(const NNSG2dCellData *pCell) {
    switch (IsValidVramTransferHandle(data_02081574.vramTransferHandle)) {
        default:
            func_0206875c(pCell, data_02081574.vramTransferHandle);
            break;
        case 0:
            func_020686a8(pCell);
            break;
    }
}
static inline NNSG2dRndCore2DMtxCache *StoreCurrentMtxToMtxCache(void) {
    func_02065174();
    return &data_0208ba40[data_0208b340[(u16) data_0208b2b0.state.stackLevel].cacheIndex];
}
static inline NNSG2dRndCore2DMtxCache *GetCurrentMtxCache(void) {
    NNSG2dRndCore2DMtxCache *pCache = ((void *) 0);
    if (IsMtxCacheUsable()) {
        if (data_0208b2b0.useCellAnimMtxCaches) {
            pCache = data_0208be44[data_0208bdb0.cellAnimIndex];
            if (pCache == ((void *) 0)) {
                pCache                                     = StoreCurrentMtxToMtxCache();
                data_0208be44[data_0208bdb0.cellAnimIndex] = pCache;
            }
        } else {
            pCache = StoreCurrentMtxToMtxCache();
        }
    }
    return pCache;
}
static inline NNSG2dRndCore2DMtxCache *GetCurrentMtxCacheB(void) {
    NNSG2dRndCore2DMtxCache *pCache = ((void *) 0);
    if (IsMtxCacheUsable()) {
        if (data_0208b2b0.useCellAnimMtxCaches) {
            pCache = data_0208be40.pCaches[data_0208bdb0.cellAnimIndex];
            if (pCache == ((void *) 0)) {
                pCache                                             = StoreCurrentMtxToMtxCache();
                data_0208be40.pCaches[data_0208bdb0.cellAnimIndex] = pCache;
            }
        } else {
            pCache = StoreCurrentMtxToMtxCache();
        }
    }
    return pCache;
}
static inline const MtxFx32 *GetCurrentMtxB(void) {
    if (data_0208b2b0.state.translateOnly) {
        data_02081574.translationMtx._20 = data_0208b440[data_0208b2b0.state.stackLevel]._20;
        data_02081574.translationMtx._21 = data_0208b440[data_0208b2b0.state.stackLevel]._21;
        return &data_0208157c;
    }
    return &data_0208b440[data_0208b2b0.state.stackLevel];
}
static inline void DrawCellToSurface2D(const NNSG2dCellData *pCell) {
    NNSG2dRndCore2DMtxCache *pCache = GetCurrentMtxCache();
    func_020684e8(GetCurrentMtx(), pCache);
    DrawCellByRndCore(pCell);
}
static inline void DrawCellToSurface3D(NNSG2dRendererInstance *pRenderer, const NNSG2dCellData *pCell) {
    func_02068500(&pRenderer->rendererCore, data_0208b2c0[data_0208b2b0.state.stackLevel]);
    func_02068480(GetCurrentMtx());
    DrawCellByRndCore(pCell);
}
static inline void DrawCellToSurface2DB(const NNSG2dCellData *pCell) {
    NNSG2dRndCore2DMtxCache *pCache = GetCurrentMtxCacheB();
    func_020684e8(GetCurrentMtxB(), pCache);
    DrawCellByRndCore(pCell);
}
static inline void DrawCellToSurface3DB(NNSG2dRendererInstance *pRenderer, const NNSG2dCellData *pCell) {
    func_02068500(&pRenderer->rendererCore, data_0208b2c0[data_0208b2b0.state.stackLevel]);
    func_02068480(GetCurrentMtxB());
    DrawCellByRndCore(pCell);
}
static inline void EndSurfaceRendering(void) {
    data_0208b2b0.state.pRenderer->pCurrentSurface = ((void *) 0);
    func_02068644();
}
void func_020656d0(const NNSG2dCellData *pCell) {
    NNSG2dRendererInstance *pRenderer = data_0208b2b0.state.pRenderer;
    NNSG2dRenderSurface *pSurface     = pRenderer->pTargetSurfaceList;
    if (pRenderer->opzHint & (1 << 1)) {
        if (pSurface->type != NNS_G2D_SURFACETYPE_MAIN3D) {
            DrawCellToSurface2D(pCell);
        } else {
            DrawCellToSurface3D(pRenderer, pCell);
        }
        return;
    }
    for (; pSurface != ((void *) 0); pSurface = pSurface->pNextSurface) {
        if (pSurface->bActive) {
            if (pSurface->type != NNS_G2D_SURFACETYPE_MAIN3D) {
                NNSG2dRendererInstance *pCurrent = data_0208b2b0.state.pRenderer;
                pCurrent->pCurrentSurface        = pSurface;
                func_02068508(&pCurrent->rendererCore, &pSurface->coreSurface);
                func_02068474(&pCurrent->rendererCore, pSurface->pFuncOamRegister, pSurface->pFuncOamAffineRegister);
                func_02068538(&pCurrent->rendererCore);
                DrawCellToSurface2DB(pCell);
                EndSurfaceRendering();
            } else {
                NNSG2dRendererInstance *pCurrent = data_0208b2b0.state.pRenderer;
                pCurrent->pCurrentSurface        = pSurface;
                func_02068508(&pCurrent->rendererCore, &pSurface->coreSurface);
                func_02068538(&pCurrent->rendererCore);
                DrawCellToSurface3DB(pRenderer, pCell);
                EndSurfaceRendering();
            }
        }
    }
}
