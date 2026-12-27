#include "m2c.h"
extern u16 data_021bf4a4[];
extern u16 data_022bf00c[];
void func_02136098(void) {
    u32 v                        = *(volatile u32 *) 0x04000000;
    data_021bf4a4[2]             = 0;
    data_022bf00c[1]             = (v & 0x30000) >> 16;
    *(volatile u32 *) 0x04000000 = v & ~0x30000;
}
