#include "m2c.h"
extern u16 data_021bf4a4[];
extern u16 data_022bf00c[];
static inline void set(int v) {
    if (v) {
        *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0x30000) | (v << 16);
    } else {
        *(u32 *) 0x04000000 |= 0x10000;
    }
}
void func_021360d4(void) {
    u32 v            = data_022bf00c[1];
    data_021bf4a4[2] = 1;
    set(v);
}
