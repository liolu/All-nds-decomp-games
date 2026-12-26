/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov115_result.h"

void MIi_CpuCopy16(void *, void *, s32);
void func_ov115_020de790(s32, s32);
void func_ov115_020de7c0(void);
void func_ov115_020de800(s32, s32, s32, s32);
s32 func_ov115_020deb2c(s32);
void func_ov115_020df4a8(void *);

void func_ov115_020df85c(void) {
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
    func_ov115_020de7c0();
    if (data_ov115_020e4220.b16 != 0) {
        func_ov115_020de800(0xF0, 0x10, 0x11, 0);
    }
    if (data_ov115_020e4220.b858id != 0x34 && data_ov115_020e4aa4[data_ov115_020e4220.b858id] != -1) {
        func_ov115_020de800(0xF4, 0x2C, func_ov115_020deb2c(0) + 5, 0);
        func_ov115_020de800(0xF4, 0xAC, func_ov115_020deb2c(1) + 7, 0);
        MIi_CpuCopy16(data_ov115_020e4630, data_ov115_020e4230 + data_ov115_020e4220.b858lo * 8, 0x80);
        data_ov115_020e4a78.lo += 0x10;
        func_ov115_020df4a8(data_ov115_020e3de8);
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    } else {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1D00;
    }
    func_ov115_020de790(0, 0x400);
    if (data_ov115_020e4220.b18 != 0) {
        data_ov115_020e4220.b18 = 0;
    }
}
