/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov115_result.h"

void MIi_CpuCopy16(void *, void *, s32);
void Option_TransferSubOam(s32, s32);
void Option_ResetOamBuffer(void);
void Option_DrawAnimCell(s32, s32, s32, s32);
s32 Option_IsButtonPressed(s32);
void Option_DrawScrollbar(void *);

void Option_DrawSaveDetailScreen(void) {
    s32 y;
    Ov115Work *w;
    w                            = &data_ov115_020e4220;
    y                            = data_ov115_020e3de4.f6;
    w->f4                        = 1;
    w->fc                        = 0x200;
    *(volatile u32 *) 0x04001010 = (y << 16) & 0x1FF0000;
    *(volatile u16 *) 0x04001048 = (*(volatile u16 *) 0x04001048 & ~0x3F) | 0x3F;
    *(volatile u16 *) 0x0400104A = (*(volatile u16 *) 0x0400104A & ~0x3F) | 0x3E;
    *(volatile u16 *) 0x04001040 = 0x10E8;
    *(volatile u16 *) 0x04001044 = 0x28A8;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | 0x2000;
    Option_ResetOamBuffer();
    if (data_ov115_020e4220.b16 != 0) {
        Option_DrawAnimCell(0xF0, 0x10, 0x11, 0);
    }
    if (data_ov115_020e4220.b858id != 0x34 && data_ov115_020e4aa4[data_ov115_020e4220.b858id] != -1) {
        Option_DrawAnimCell(0xF4, 0x2C, Option_IsButtonPressed(0) + 5, 0);
        Option_DrawAnimCell(0xF4, 0xAC, Option_IsButtonPressed(1) + 7, 0);
        MIi_CpuCopy16(data_ov115_020e4630, data_ov115_020e4230 + data_ov115_020e4220.b858lo * 8, 0x80);
        data_ov115_020e4a78.lo += 0x10;
        Option_DrawScrollbar(data_ov115_020e3de8);
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    } else {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1D00;
    }
    Option_TransferSubOam(0, 0x400);
    if (data_ov115_020e4220.b18 != 0) {
        data_ov115_020e4220.b18 = 0;
    }
}
