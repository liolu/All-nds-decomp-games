/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
typedef struct OptionView {
    s32 bgTileMain;
    u8 unk_4[0x854];
    u32 pageWord;
    u32 inputFlags;
    u8 unk_860[8];
    void *screenBuffer2;
} OptionView;
extern OptionView sOptionWork;
void Option_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(volatile u16 *, s32, s32);
void GXx_SetMasterBrightness_(volatile s16 *, s32);
u8 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Option_DrawMessage(s32, s32, s32, s32, s32, s32);
void Option_SetBgPriorities(s32, s32, s32, s32, s32);
void Option_RunFrame(void);
void Option_ShowSaveErrorForever(void) {
    u8 *screen;
    Option_FadeOut(-6, 1);
    *(volatile u16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((volatile u16 *) REG_BLDCNT_ADDR, 0x1B, -6);
    GXx_SetMasterBrightness_((volatile s16 *) REG_MASTER_BRIGHT_ADDR, 0);
    screen = G2_GetBG0ScrPtr();
    MIi_CpuCopy16(G2_GetBG2ScrPtr(), screen + 0x800, 0x800);
    MIi_CpuCopy16(sOptionWork.screenBuffer2, G2_GetBG2ScrPtr(), 0x800);
    sOptionWork.bgTileMain = 0x200;
    Option_DrawMessage(2, 9, 0x3D, 1, 2, 0x1C);
    sOptionWork.pageWord = (sOptionWork.pageWord & ~0xFF00) | 0x8000;
    Option_SetBgPriorities(0, 1, 2, 0, 3);
    sOptionWork.inputFlags &= ~0x200000;

    while (1) {
        Option_RunFrame();
    }
}
