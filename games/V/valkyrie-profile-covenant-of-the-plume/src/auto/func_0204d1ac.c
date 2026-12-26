/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern s64 func_02000e90(s32 denom);
extern s64 func_02000ef0(void);

typedef struct {
    s32 m[4][4];
} Mtx44;

static inline s32 FX_Mul32x64c(s32 v32, s64 v64c) {
    s64 tmp = v64c * v32 + 0x80000000LL;
    return (s32) (tmp >> 32);
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void FX_InvAsync(s32 denom) {
    *(volatile u64 *) 0x04000290 = 0x1000LL << 32;
    *(volatile u64 *) 0x04000298 = (u32) denom;
}

static inline void Clear(Mtx44 *p) {
    s32 *d       = (s32 *) p;
    d[0 * 4 + 0] = 0;
    d[0 * 4 + 1] = 0;
    d[0 * 4 + 2] = 0;
    d[0 * 4 + 3] = 0;
    d[1 * 4 + 0] = 0;
    d[1 * 4 + 1] = 0;
    d[1 * 4 + 2] = 0;
    d[1 * 4 + 3] = 0;
    d[2 * 4 + 0] = 0;
    d[2 * 4 + 1] = 0;
    d[2 * 4 + 2] = 0;
    d[2 * 4 + 3] = 0;
    d[3 * 4 + 0] = 0;
    d[3 * 4 + 1] = 0;
    d[3 * 4 + 2] = 0;
    d[3 * 4 + 3] = 0;
}

void func_0204d1ac(Mtx44 *mtx, s32 width, s32 aspect, s32 x, s32 y, s32 n, s32 f, s32 scaleW) {
    s64 inv;
    s64 inv2;
    s32 m00;
    s32 m11;

    inv = func_02000e90(width);
    inv *= scaleW >> 12;
    FX_InvAsync(f - n);
    m00  = FX_Mul32x64c(0x2000, inv);
    m11  = FX_Mul32x64c(aspect * 2, inv);
    inv  = func_02000ef0();
    inv2 = inv * (scaleW >> 12);
    Clear(mtx);
    mtx->m[0][0] = m00;
    mtx->m[0][3] = FX_Mul(x, scaleW);
    mtx->m[1][1] = m11;
    mtx->m[1][3] = FX_Mul(y, scaleW);
    mtx->m[2][2] = FX_Mul32x64c(0x2000, inv2);
    mtx->m[2][3] = -FX_Mul32x64c(f + n, inv2);
    mtx->m[3][3] = scaleW;
}
