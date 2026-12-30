/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov113_state.h"
typedef volatile u16 vu16; // volatile: I/O registers 0x4001052/0x4000052
typedef volatile u32 vu32; // volatile: I/O register 0x4001000

void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuClear16(u16 alpha, void *dst, u32 n);
void MIi_CpuCopy16(const void *src, void *dst, u32 n);
void Sound_PlaySe(s32);
void *G2_GetBG0ScrPtr(void);
void *G2S_GetBG1ScrPtr(void);
void G2x_SetBlendAlpha_(void *reg, s32 a, s32 b, s32 c, s32 d);
void Title_SetLogoFadeStep(s32);
void Title_CyclePromptPalette(s32);
s32 Title_IsScreenTouched(void);
void Title_DrawFileAnimCell(s32 x, s32 y, s32 a, s32 b, s32 c);
void Title_AnimatePaletteCycle(void);
void Title_SlideMenuButtons(void);
void Title_DrawMessage(s32, s32, s32, s32, s32, s32);

extern s32 data_02036720_end;
extern s32 sTitleState;
extern TitlePaletteAnim sTitlePaletteAnim;

void Title_IntroStateMachine(void) {
    s32 i;
    u16 alpha;

    switch (sTitleState) {
        case 0:
            for (i = 0; i < 5; i++) {
                sTitleWork.buttonSlideX_arr[i] = 0x100 + i * 0x40;
            }
            sTitlePaletteAnim.frameCounter = 0;
            sTitleState++;
            break;
        case 1:
            if (++sTitlePaletteAnim.frameCounter > 0x28) {
                sTitleState++;
            }
            break;
        case 2:
            G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 0x12, 0x3f, 0, 0x10);
            MIi_CpuCopy16(sTitleWork.screenBuffer2, G2S_GetBG1ScrPtr(), 0x800);
            sTitleState++;
            sTitlePaletteAnim.frameCounter = 0;
            break;
        case 3:
            i                              = sTitlePaletteAnim.frameCounter >> 1;
            *(vu16 *) REG_DB_BLDALPHA_ADDR = i | ((0x10 - i) << 8);
            if (++sTitlePaletteAnim.frameCounter >> 1 > 0x10) {
                sTitleState++;
                sTitlePaletteAnim.frameCounter = 0;
            }
            break;
        case 4:
            G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 0x10, 0x2f, 0x10, 0x10);
            Title_DrawFileAnimCell(sTitlePaletteAnim.frameCounter - 0x80, 0x40, 3, 0, 0);
            Title_DrawFileAnimCell(-0x80 - sTitlePaletteAnim.frameCounter, 0x78, 4, 0, 0);
            if ((sTitlePaletteAnim.frameCounter += 0x12) > 0x200) {
                sTitleState++;
                sTitlePaletteAnim.frameCounter = 0;
                sTitlePaletteAnim.unk_C        = 0;
                sTitlePaletteAnim.paletteIndex = 0;
                sTitlePaletteAnim.paletteTimer = 0;
            }
            break;
        case 5:
            Title_AnimatePaletteCycle();
            Title_DrawFileAnimCell(0x80, 0x5a, 1, 0, sTitlePaletteAnim.frameCounter);
            if (++sTitlePaletteAnim.frameCounter >= 0x74) {
                sTitlePaletteAnim.frameCounter = 0;
                sTitleState++;
                G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 0x14, 0x2a, 0, 0x10);
                G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 4, 0x2a, 0, 0x10);
            }
            if (sTitlePaletteAnim.frameCounter >= 0x60) {
                Title_SetLogoFadeStep(sTitlePaletteAnim.unk_C >> 2);
                sTitlePaletteAnim.unk_C++;
            }
            break;
        case 6:
            MIi_CpuCopy16(sTitleWork.scr0_418_, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(sTitleWork.screenBuffer1, G2S_GetBG2ScrPtr(), 0x800);
            Title_SetLogoFadeStep(sTitlePaletteAnim.unk_C >> 2);
            sTitlePaletteAnim.unk_C++;
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            alpha = (sTitlePaletteAnim.frameCounter * 6) / 60 | ((0x10 - (sTitlePaletteAnim.frameCounter * 4) / 60) << 8);
            *(vu16 *) REG_BLDALPHA_ADDR    = alpha;
            *(vu16 *) REG_DB_BLDALPHA_ADDR = alpha;
            if (++sTitlePaletteAnim.frameCounter >= 0x3c) {
                sTitleState++;
                sTitlePaletteAnim.unk_C = 0;
                Title_DrawMessage(9, 0xc, 0x34, 2, 0, 0);
                data_02036720_end = 1;
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(sTitlePaletteAnim.frameCounter);
            break;
        case 7:
            if (Title_IsScreenTouched() == 0) {
                sTitleState++;
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(sTitlePaletteAnim.frameCounter++);
            break;
        case 8:
            if (Title_IsScreenTouched() != 0) {
                sTitleState++;
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(sTitlePaletteAnim.frameCounter++);
            break;
        case 9:
            if (Title_IsScreenTouched() == 0) {
                Sound_PlaySe(0x66);
                sTitleState++;
                MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
            }
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(sTitlePaletteAnim.frameCounter++);
            break;
        case 10:
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(sTitlePaletteAnim.frameCounter++);
            if (sTitleWork.unk_410_13) {
                sTitleState = 0x15;
            } else {
                Title_SlideMenuButtons();
            }
            break;
        case 20:
            for (i = 0; i < 5; i++) {
                sTitleWork.buttonSlideX_arr[i] = 0;
            }
            sTitleState = 10;
            Title_SetLogoFadeStep(7);
            MIi_CpuCopy16(sTitleWork.scr0_418_, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(sTitleWork.screenBuffer1, G2S_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(sTitleWork.screenBuffer2, G2S_GetBG1ScrPtr(), 0x800);
            G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 0x14, 0x2a, 6, 0xc);
            G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 4, 0x2a, 6, 0xc);
            break;
        case 21:
            Title_DrawFileAnimCell(0x7f, 0x5a, 2, 0, 0);
            Title_CyclePromptPalette(sTitlePaletteAnim.frameCounter++);
            sTitleWork.finished = 1;
            data_02036720_end   = 0;
            break;
        case 23:
            for (i = 0; i < 5; i++) {
                sTitleWork.buttonSlideX_arr[i] = 0;
            }
            sTitleState                   = 0x18;
            *(vu32 *) REG_DB_DISPCNT_ADDR = (*(vu32 *) REG_DB_DISPCNT_ADDR & ~0x1f00) | 0x1c00;
            MIi_CpuCopy16(sTitleWork.scr0_418_, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(sTitleWork.screenBuffer1, G2S_GetBG2ScrPtr(), 0x800);
            G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 0x14, 0x2a, 6, 0xc);
            G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 4, 0x2a, 6, 0xc);
            break;
        case 24:
            break;
    }
}
