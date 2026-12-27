#include "m2c.h"
extern void func_020b1fc0(void *, s32, s32, s32);
extern void func_020b204c(void *, s32, s32, s32);
extern void func_0212b38c(void *, s32, s32);
extern void func_0212d4d4(s32, s32, s32, s32);
extern u8 data_0217e398[], data_0217e7f8[], data_0217e838[];
void func_0201e650(void) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    *(volatile u16 *) 0x04001050 = 0;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & 0xFFCFFFEF) | 0x10 | 0x200000;
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 4;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & 0x43) | 0x218;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x410;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & 0x43) | 0x604;
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 3;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 3;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 3;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    *(volatile u32 *) 0x04001018 = 0;
    *(volatile u32 *) 0x0400101C = 0;
    func_0212d4d4(3, 0x06200000, 0, 0x20000);
    func_0212b38c(data_0217e398, 0, (data_0217e838 - 0x40) - data_0217e398);
    func_020b1fc0(data_0217e7f8, 0, data_0217e838 - data_0217e7f8, 0);
    func_020b204c(data_0217e7f8, 0, data_0217e838 - data_0217e7f8, 0);
}
