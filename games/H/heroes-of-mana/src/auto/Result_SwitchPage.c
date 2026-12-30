/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov116_state.h"

extern ResultWork sResultWork;

u8 *G2_GetBG0ScrPtr(void);
u8 *G2_GetBG1ScrPtr(void);
void Result_DrawRewardTexts(s32 a);
void Result_DrawStatsTable(s32 a, s32 b);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void MIi_CpuCopy16(const void *src, void *dst, u32 n);

void Result_SwitchPage(void) {
    u8 *screen;

    sResultWork.pressedButton         = 0x10;
    sResultUiState.activeButton       = 0x10;
    sResultUiState.unk_A0             = 0;
    sResultWork.rewardAnimStep        = 0;
    sResultWork.rewardAnimDelay       = 0;
    sResultWork.rowCount              = 8;
    sResultWork.firstRow              = 0;
    sResultUiState.scrollOffsetY_u16  = 0;
    sResultUiState.scrollbarDragY_u16 = 0;
    sResultWork.hasScrollbar          = 0;
    sResultWork.dragging              = 0;
    switch (sResultWork.page) {
        case 1:
            MIi_CpuClear16(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
            Result_DrawRewardTexts(0x20);
            screen = G2_GetBG0ScrPtr();
            MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, screen, 0x800);
            MIi_CpuCopy16(sResultWork.screenBuffers_ptr, G2_GetBG1ScrPtr(), 0x800);
            *(volatile u32 *) REG_BG0OFS_ADDR = 0x1FE0000;
            *(volatile u32 *) REG_DISPCNT_ADDR &= ~0xE000;
            break;
        case 2:
            MIi_CpuClear16(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
            Result_DrawStatsTable(0x20, 6);
            screen = G2_GetBG0ScrPtr();
            MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, screen, 0x800);
            *(volatile u32 *) REG_BG0OFS_ADDR = 0x1FD0000;
            MIi_CpuClear16(0, G2_GetBG0ScrPtr() + 0x800, 0x800);
            MIi_CpuCopy16(sResultWork.screenBuffer1, G2_GetBG1ScrPtr(), 0x800);
            break;
    }
    sResultWork.tableDirty = 1;
}
