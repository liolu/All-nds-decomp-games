/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov115_result.h"

void MIi_CpuCopy16(void *, void *, s32);
void Option_CopySubOam(s32, s32);
void Option_ClearOamBuffer(void);
void Option_DrawAnimCell(s32, s32, s32, s32);
s32 Option_IsButtonPressed(s32);
void Option_DrawScrollbar(void *);

void Option_DrawSaveDetailScreen(void) {
    s32 y;
    Ov115Work *w;
    w                                     = &sOptionWork;
    y                                     = sOptionSaveDetailBase.f6;
    w->f4                                 = 1;
    w->fc                                 = 0x200;
    *(volatile u32 *) REG_DB_BG0OFS_ADDR  = (y << 16) & 0x1FF0000;
    *(volatile u16 *) REG_DB_WININ_ADDR   = (*(volatile u16 *) REG_DB_WININ_ADDR & ~0x3F) | 0x3F;
    *(volatile u16 *) REG_DB_WINOUT_ADDR  = (*(volatile u16 *) REG_DB_WINOUT_ADDR & ~0x3F) | 0x3E;
    *(volatile u16 *) REG_DB_WIN0H_ADDR   = 0x10E8;
    *(volatile u16 *) REG_DB_WIN0V_ADDR   = 0x28A8;
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0xE000) | 0x2000;
    Option_ClearOamBuffer();
    if (sOptionWork.b16 != 0) {
        Option_DrawAnimCell(0xF0, 0x10, 0x11, 0);
    }
    if (sOptionWork.b858id != 0x34 && sOptionSaveSlotBlocks[sOptionWork.b858id] != -1) {
        Option_DrawAnimCell(0xF4, 0x2C, Option_IsButtonPressed(0) + 5, 0);
        Option_DrawAnimCell(0xF4, 0xAC, Option_IsButtonPressed(1) + 7, 0);
        MIi_CpuCopy16(data_ov115_020e9550, data_ov115_020e9150 + sOptionWork.b858lo * 8, 0x80);
        data_ov115_020e9998.lo += 0x10;
        Option_DrawScrollbar(sOptionSaveScrollbar);
        *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    } else {
        *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1D00;
    }
    Option_CopySubOam(0, 0x400);
    if (sOptionWork.b18 != 0) {
        sOptionWork.b18 = 0;
    }
}
