#include "m2c.h"
extern u16 data_021cddc8[];
extern u16 data_022d0780[];
void func_02129c78(void) {
    u32 v                        = *(volatile u32 *) 0x04000000;
    data_021cddc8[2]             = 0;
    data_022d0780[1]             = (v & 0x30000) >> 16;
    *(volatile u32 *) 0x04000000 = v & ~0x30000;
}
