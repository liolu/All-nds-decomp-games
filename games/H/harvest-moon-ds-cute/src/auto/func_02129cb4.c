#include "m2c.h"
extern u16 data_021cddc8[];
extern u16 data_022d0780[];
static inline void set(int v) {
    if (v) {
        *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0x30000) | (v << 16);
    } else {
        *(u32 *) 0x04000000 |= 0x10000;
    }
}
void func_02129cb4(void) {
    u32 v            = data_022d0780[1];
    data_021cddc8[2] = 1;
    set(v);
}
