#include "m2c.h"
extern u16 data_021c7300[];
extern u16 data_022c6d48[];
static inline void set(int v) {
    if (v) {
        *(u32 *) 0x04000000 = (*(u32 *) 0x04000000 & ~0x30000) | (v << 16);
    } else {
        *(u32 *) 0x04000000 |= 0x10000;
    }
}
void func_0213d9a4(void) {
    u32 v            = data_022c6d48[1];
    data_021c7300[2] = 1;
    set(v);
}
