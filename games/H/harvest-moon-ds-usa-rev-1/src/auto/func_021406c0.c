#include "m2c.h"
extern u16 data_021ca0b8[];
extern u16 data_022c9c0c[];
void func_021406c0(void) {
    u32 v                        = *(volatile u32 *) 0x04000000;
    data_021ca0b8[2]             = 0;
    data_022c9c0c[1]             = (v & 0x30000) >> 16;
    *(volatile u32 *) 0x04000000 = v & ~0x30000;
}
