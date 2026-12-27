#include "m2c.h"
extern u16 data_021c7300[];
extern u16 data_022c6d48[];
void func_0213d968(void) {
    u32 v                        = *(volatile u32 *) 0x04000000;
    data_021c7300[2]             = 0;
    data_022c6d48[1]             = (v & 0x30000) >> 16;
    *(volatile u32 *) 0x04000000 = v & ~0x30000;
}
