/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

void *G2_GetBG2ScrPtr(void);
void G2x_SetBlendBrightness_(volatile u16 *reg, s32 plane, s32 bright);
void GXx_SetMasterBrightness_(volatile u16 *reg, s32 bright);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
u8 *G2_GetBG0ScrPtr(void);
void G2x_SetBlendAlpha_(volatile u16 *reg, s32 a, s32 brightness, s32 c, s32 d);
void Option_SetBgPriorities(s32 a, s32 brightness, s32 c, s32 d, s32 e);
void Option_FadeIn(s32 a, s32 brightness);
void Option_FadeOut(s32 a, s32 brightness);
void Option_WaitTouch(void);
void Option_DrawMessage(s32 a, s32 brightness, s32 c, s32 d, s32 e, s32 f);

typedef struct OptionView {
    s32 bgTileMain;
    u8 unk_4[0x864];
    void *screenBuffer2;
} OptionView;
extern OptionView sOptionWork;

static inline void SetVisibleWnd(s32 visible) {
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0xE000) | (visible << 13);
}

static inline void SetMasterBrightness(s32 brightness) {
    GXx_SetMasterBrightness_((volatile u16 *) REG_MASTER_BRIGHT_ADDR, brightness);
}

static inline void SetBlendBrightness(s32 plane, s32 brightness) {
    G2x_SetBlendBrightness_((volatile u16 *) REG_BLDCNT_ADDR, plane, brightness);
}

void Option_ShowMessagePopup(s32 messageNo) {
    u8 *screen;
    void *screen2;

    Option_FadeOut(-6, 1);
    *(volatile u16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((volatile u16 *) REG_BLDCNT_ADDR, 0x1B, -6);
    SetMasterBrightness(0);
    screen = G2_GetBG0ScrPtr();
    MIi_CpuCopy16(G2_GetBG2ScrPtr(), screen + 0x800, 0x800);
    MIi_CpuCopy16(sOptionWork.screenBuffer2, G2_GetBG2ScrPtr(), 0x800);
    sOptionWork.bgTileMain = 0x200;
    Option_DrawMessage(3, 9, messageNo, 1, 2, 0);
    Option_SetBgPriorities(0, 1, 2, 0, 3);
    *(volatile u16 *) REG_WININ_ADDR  = (u16) ((*(volatile u16 *) REG_WININ_ADDR & ~0x3F) | 0x1F);
    *(volatile u16 *) REG_WINOUT_ADDR = (u16) ((*(volatile u16 *) REG_WINOUT_ADDR & ~0x3F) | 0x3F);
    *(volatile u16 *) REG_WIN0H_ADDR  = 0x10F8;
    *(volatile u16 *) REG_WIN0V_ADDR  = 0x4088;
    SetVisibleWnd(1);
    Option_WaitTouch();
    SetVisibleWnd(0);
    SetMasterBrightness(-6);
    SetBlendBrightness(0x1B, 0);
    G2x_SetBlendAlpha_((volatile u16 *) REG_BLDCNT_ADDR, 4, 8, 9, 0xE);
    Option_SetBgPriorities(0, 0, 1, 2, 3);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    screen2                            = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, screen2, 0x800);
    Option_FadeIn(-6, 1);
}
