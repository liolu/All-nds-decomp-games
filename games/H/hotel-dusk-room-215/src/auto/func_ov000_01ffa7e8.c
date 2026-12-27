#include "m2c.h"

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov000_01ffa7e8(s32 (*m)[4], s32 x, s32 y, s32 z, s32 w) {
    m[0][0] = 0x1000 - FxMul(0x2000, FxMul(y, y) + FxMul(z, z));
    m[1][0] = FxMul(0x2000, FxMul(x, y) - FxMul(w, z));
    m[2][0] = FxMul(0x2000, FxMul(x, z) + FxMul(w, y));
    m[3][0] = 0;
    m[0][1] = FxMul(0x2000, FxMul(x, y) + FxMul(w, z));
    m[1][1] = 0x1000 - FxMul(0x2000, FxMul(x, x) + FxMul(z, z));
    m[2][1] = FxMul(0x2000, FxMul(y, z) - FxMul(w, x));
    m[3][1] = 0;
    m[0][2] = FxMul(0x2000, FxMul(x, z) - FxMul(w, y));
    m[1][2] = FxMul(0x2000, FxMul(y, z) + FxMul(w, x));
    m[2][2] = 0x1000 - FxMul(0x2000, FxMul(x, x) + FxMul(y, y));
}
