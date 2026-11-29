/* compiler: 2.0/sp1p5 -profile */
typedef unsigned int u32;
typedef unsigned short u16;
extern void func_ov004_020cb6f8(void);
extern void SiteStockMaskMap(void);
extern void AllFaceReleaseInMessage(void);
extern void FadeOutScreen(int);
extern void ana_InitVRAM(void);
extern void GXx_SetMasterBrightness_(void *, int);
extern void TouchWorkClear(void);
extern void OverLayControl(int, u32 *);
extern void func_ov004_020cb734(void);
extern void MakeScreenAfterOverLay(u32 *);
extern u32 *data_ov000_02051548;
extern u16 *data_ov000_02051550;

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

int CallOtherPersonProgramOnStandAlone(int a, u32 b, u32 c) {
    u32 sp0;
    func_ov004_020cb6f8();
    sp0 = (sp0 & ~3) | 7;
    sp0 = (sp0 & ~8) | ((b << 31) >> 28);
    sp0 = (sp0 & ~0x10) | ((c << 31) >> 27);
    sp0 = (sp0 & ~0x20) | 0x40;
    data_ov000_02051548[1] |= 8;
    SiteStockMaskMap();
    *(u16 *) ((char *) data_ov000_02051550 + 0x338) &= ~4;
    AllFaceReleaseInMessage();
    if ((sp0 << 28) >> 31) {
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
    data_ov000_02051548[5] &= ~0x100000;
    TouchWorkClear();
    OverLayControl(a, &sp0);
    func_ov004_020cb734();
    if ((sp0 << 26) >> 31) {
        return 0;
    }
    MakeScreenAfterOverLay(&sp0);
    return 1;
}
