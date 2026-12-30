/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void AikyoEffect_HideAll(void);
extern void SiteStockMaskMap(void);
extern void AllFaceReleaseInMessage(void);
extern void FadeOutScreen(int);
extern void ana_InitVRAM(void);
extern void GXx_SetMasterBrightness_(void *, int);
extern void TouchWorkClear(void);
extern void OverLayControl(int, u32 *);
extern void AikyoEffect_ShowAll(void);
extern void MakeScreenAfterOverLay(u32 *);
extern MessageSystem *gMessage;

static inline void GX_SetVisiblePlane(int p) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (p << 13);
}
static inline void GXS_SetVisiblePlane(int p) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (p << 13);
}
static inline void GX_SetVisibleWnd(int p) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (p << 8);
}
static inline void GXS_SetVisibleWnd(int p) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (p << 8);
}
static inline void G2_BlendNone(void) {
    *(volatile u16 *) 0x04000050 = 0;
}
static inline void G2S_BlendNone(void) {
    *(volatile u16 *) 0x04001050 = 0;
}

int CallOtherPersonProgramOnStandAlone(int programNo, u32 option1, u32 option2) {
    u32 request;
    AikyoEffect_HideAll();
    request          = (request & ~3) | 7;
    request          = (request & ~8) | ((option1 << 31) >> 28);
    request          = (request & ~0x10) | ((option2 << 31) >> 27);
    request          = (request & ~0x20) | 0x40;
    gBattle->unk_4_3 = 1;
    SiteStockMaskMap();
    gMessage->busy = 0;
    AllFaceReleaseInMessage();
    if ((request << 28) >> 31) {
        FadeOutScreen(3);
    }
    ana_InitVRAM();
    GX_SetVisiblePlane(0);
    GXS_SetVisiblePlane(0);
    GX_SetVisibleWnd(0);
    GXS_SetVisibleWnd(0);
    G2_BlendNone();
    G2S_BlendNone();
    GXx_SetMasterBrightness_((void *) 0x0400006c, 0);
    GXx_SetMasterBrightness_((void *) 0x0400106c, 0);
    gBattle->unk_14_20 = 0;
    TouchWorkClear();
    OverLayControl(programNo, &request);
    AikyoEffect_ShowAll();
    if ((request << 26) >> 31) {
        return 0;
    }
    MakeScreenAfterOverLay(&request);
    return 1;
}
