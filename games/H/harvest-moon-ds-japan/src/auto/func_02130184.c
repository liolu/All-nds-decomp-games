#include "m2c.h"
s32 func_0212fe8c(u32 *, s32);
void func_02130184(u32 *bits, s32 id, s32 n) {
    s32 cnt;
    s32 w;
    switch (id) {
        case 0x34:
        case 0x35:
        case 0x36:
            return;
    }
    cnt = (func_0212fe8c(bits, id) + 7) / 8;
    w   = n / 8;
    bits[w >> 5] &= ~(((1 << cnt) - 1) << (w & 0x1F));
}
