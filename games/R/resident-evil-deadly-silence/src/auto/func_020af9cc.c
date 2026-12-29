/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0213f2e8[][0x400];

void func_02106070(u16, void *, s32);

static inline void Clear16(void *dest, s32 size) {
    volatile u16 zero = 0;
    func_02106070(zero, dest, size);
}

void func_020af9cc(s32 bg) {
    Clear16(data_0213f2e8[bg], 0x800);
}
