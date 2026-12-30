/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

typedef volatile u16 vu16;
typedef volatile u32 vu32;

typedef struct PageWord {
    u32 unk_0 : 8;
    u32 mode : 8;
    u32 unk_10 : 16;
} PageWord;
typedef struct InputFlags {
    u32 unk_0 : 21;
    u32 unk_15 : 1;
    u32 openType : 2;
    u32 confirmChoice : 2;
    u32 unk_1A : 6;
} InputFlags;
typedef struct OptionView {
    s32 bgTileMain;
    u8 unk_4[0x858 - 4];
    PageWord page;
    InputFlags input;
    u8 unk_860[0x868 - 0x860];
    void *screenBuffer2;
} OptionView;

extern OptionView sOptionWork;

void Option_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
u8 *G2_GetBG0ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Option_DrawMessage(s32, s32, s32, s32, s32, s32);
void Option_SetBgPriorities(s32, s32, s32, s32, s32);
s32 Option_AskYesNo(void);
void Option_ClearTextArea(s32, s32, s32, s32, s32, s32);
s32 Option_WriteSaveSlot(s32);
void Option_ShowSaveErrorForever(void);
s32 Option_ScanSaveSlots(void);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Option_FadeIn(s32, s32);

s32 Option_ConfirmAndSave(s32 slotNo, s32 messageNo) {
    u8 *screen;
    s32 confirmed;
    void *screen2;

    Option_FadeOut(-6, 1);
    *(vu16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, 0);
    screen = G2_GetBG0ScrPtr();
    MIi_CpuCopy16(G2_GetBG2ScrPtr(), screen + 0x800, 0x800);
    MIi_CpuCopy16(sOptionWork.screenBuffer2, G2_GetBG2ScrPtr(), 0x800);
    sOptionWork.bgTileMain = 0x200;
    if (messageNo == 8) {
        Option_DrawMessage(10, 9, messageNo, 1, 2, 0);
    } else {
        Option_DrawMessage(9, 9, messageNo, 1, 2, 0);
    }
    sOptionWork.page.mode = 0x20;
    Option_SetBgPriorities(0, 1, 2, 0, 3);
    *(vu16 *) REG_WININ_ADDR   = (*(vu16 *) REG_WININ_ADDR & ~0x3f) | 0x1f;
    *(vu16 *) REG_WINOUT_ADDR  = (*(vu16 *) REG_WINOUT_ADDR & ~0x3f) | 0x3f;
    *(vu16 *) REG_WIN0H_ADDR   = 0x10f8;
    *(vu16 *) REG_WIN0V_ADDR   = 0x4088;
    *(vu32 *) REG_DISPCNT_ADDR = (*(vu32 *) REG_DISPCNT_ADDR & ~0xe000) | 0x2000;
    confirmed                  = Option_AskYesNo();
    if (confirmed != 0) {
        Option_ClearTextArea(2, 9, 0x1c, 4, 1, 2);
        Option_DrawMessage(9, 9, 9, 1, 2, 0);
        if (Option_WriteSaveSlot(slotNo) == 0) {
            Option_ShowSaveErrorForever();
        }
        if (Option_ScanSaveSlots() == 0) {
            Option_ShowSaveErrorForever();
        }
    }
    sOptionWork.input.confirmChoice = 0;
    sOptionWork.input.unk_15        = 0;
    *(vu32 *) REG_DISPCNT_ADDR &= ~0xe000;
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 4, 8, 9, 0xe);
    Option_SetBgPriorities(0, 0, 1, 2, 3);
    *(vu32 *) REG_DISPCNT_ADDR = (*(vu32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    screen2                    = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, screen2, 0x800);
    sOptionWork.page.mode = 1;
    Option_FadeIn(-6, 1);
    return confirmed;
}
