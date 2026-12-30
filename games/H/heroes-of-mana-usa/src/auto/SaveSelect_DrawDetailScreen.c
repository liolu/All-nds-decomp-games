/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov114_state.h"

extern void MIi_CpuCopy16(void *, void *, s32);
extern void SaveSelect_CopySubOam(s32, s32);
extern void SaveSelect_ClearOamBuffer(void);
extern void SaveSelect_DrawAnimCell(s32, s32, s32, s32);
extern s32 SaveSelect_IsButtonPressed(s32);
extern void SaveSelect_DrawSummaryScrollbar(void);
extern s32 sSaveSelectSlotBlocks[];
extern u8 data_ov114_020e6138;
extern u8 data_ov114_020e6538;
extern SaveSelectScroll sSaveSelectScroll;
extern struct {
    u32 lo : 8;
    u32 hi : 24;
} sSaveSelectAnimCounter;

void SaveSelect_DrawDetailScreen(void) {
    u32 t;
    u32 w;

    *(u32 *) REG_DB_BG0OFS_ADDR  = 0x01FF0000 & (sSaveSelectScroll.scrollY << 0x10);
    sSaveSelectWork.bgTileSub    = 1;
    sSaveSelectWork.objTileSub   = 0x200;
    *(u16 *) REG_DB_WININ_ADDR   = (*(u16 *) REG_DB_WININ_ADDR & ~0x3F) | 0x3F;
    *(u16 *) REG_DB_WINOUT_ADDR  = (*(u16 *) REG_DB_WINOUT_ADDR & ~0x3F) | 0x3E;
    *(u16 *) REG_DB_WIN0H_ADDR   = 0x10E8;
    *(u16 *) REG_DB_WIN0V_ADDR   = 0x28A8;
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0xE000) | 0x2000;
    SaveSelect_ClearOamBuffer();
    if (sSaveSelectWork.screensSwapped) {
        SaveSelect_DrawAnimCell(0xF0, 0x10, 0x1B, 0);
    }
    t = sSaveSelectWork.detailSlot;
    if (t != 0xF && sSaveSelectSlotBlocks[t] != -1) {
        SaveSelect_DrawAnimCell(0xF4, 0xAC, SaveSelect_IsButtonPressed(1) + 0x11, 0);
        SaveSelect_DrawAnimCell(0xF4, 0x2C, SaveSelect_IsButtonPressed(0) + 0xF, 0);
        SaveSelect_DrawSummaryScrollbar();
        MIi_CpuCopy16(&data_ov114_020e6538, &data_ov114_020e6138 + (sSaveSelectWork.bits_514 << 0x18 >> 0x15), 0x80);
        sSaveSelectAnimCounter.lo += 0x10;
        *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    } else {
        *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1C00;
    }
    SaveSelect_CopySubOam(0, 0x400);
    if (sSaveSelectWork.subDirty) {
        sSaveSelectWork.subDirty = 0;
    }
}
