#include "m2c.h"
extern u16 data_021ca0b8[];
extern u16 data_022c9c0c[];
static inline void set(int v) {
    if (v) {
        *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0x30000) | (v << 16);
    } else {
        *(u32 *) 0x04000000 |= 0x10000;
    }
}
void func_021406fc(void) {
    u32 v            = data_022c9c0c[1];
    data_021ca0b8[2] = 1;
    set(v);
}
