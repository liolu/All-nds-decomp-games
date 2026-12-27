#include "m2c.h"
void func_021371a0(u32 *bits, s32 n, s32 m) {
    n = n / 8;
    bits[n >> 5] |= ((1 << ((m + 7) / 8)) - 1) << (n & 0x1F);
}
