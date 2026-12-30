#include "hwregs.h"
#include "m2c.h"
#include "ov116_state.h"

typedef struct PriorityByte {
    u32 value : 8;
    u32 unk_8 : 24;
} PriorityByte;
extern ResultWork sResultWork;
extern PriorityByte sResultBgPriorities;
void Result_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void MIi_CpuCopy16(s32, void *, s32);
void Result_SetBgPriorities(s32, s32, s32, s32, s32);
void Result_DrawItemNameBg(s32, s32, s32, s32, s32);
void Result_DrawTextSection05Bg(s32, s32, s32, s32, s32);
void Result_DrawTextSection04Bg(s32, s32, s32, s32, s32);
void Result_DrawCategoryHelpBg(s32, s32, s32, s32, s32);
void Result_DrawActivePage(void);
void VBlankIntrWaitInGame(void);
s32 Result_GetCategoryHelpTextId(s32);
void Result_WaitTap(void);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Result_FadeIn(s32, s32);

void Result_ShowDetailPopup(s32 index, s32 mode) {
    void *screen;
    Result_FadeOut(-6, 1);
    *(u16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 27, -6);
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, 0);
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1b00;
    MIi_CpuCopy16(sResultWork.screenBuffer2, G2_GetBG2ScrPtr(), 0x800);
    Result_SetBgPriorities(0, 1, 2, 0, 3);
    sResultWork.bgTileMain = 0x200;
    switch (mode) {
        case 0:
            break;
        case 1:
            Result_DrawItemNameBg(2, 8, index, 1, 2);
            Result_DrawTextSection05Bg(2, 10, index, 1, 2);
            Result_DrawTextSection04Bg(2, 12, index, 1, 2);
            break;
        case 2:
            sResultBgPriorities.value = 1;
            Result_DrawActivePage();
            Result_SetBgPriorities(0, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            sResultWork.bgTileMain = 0x260;
            Result_DrawCategoryHelpBg(2, 8, Result_GetCategoryHelpTextId(index), 1, 2);
            break;
    }
    VBlankIntrWaitInGame();
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    Result_WaitTap();
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 27, 0);
    G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 4, 8, 9, 14);
    sResultBgPriorities.value = 0;
    Result_DrawActivePage();
    Result_SetBgPriorities(0, 0, 1, 2, 3);
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    screen                    = G2_GetBG2ScrPtr();
    MIi_CpuCopy16((s32) ((u8 *) G2S_GetBG2ScrPtr() + 0x800), screen, 0x800);
    Result_FadeIn(-6, 1);
}
