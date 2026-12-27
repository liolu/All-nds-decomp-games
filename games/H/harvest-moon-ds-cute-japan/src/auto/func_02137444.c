#include "m2c.h"
void func_02137444(u32 *bits, s32 n) {
    n = n / 8;
    bits[n >> 5] &= ~(1 << (n & 0x1F));
}
