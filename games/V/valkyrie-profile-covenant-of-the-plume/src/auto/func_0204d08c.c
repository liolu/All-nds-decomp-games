/* compiler: 2.0/sp2p2 */
#include "m2c.h"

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

void func_0204d08c(Mtx44 *mtx, s32 scaleX, s32 aspect, s32 x, s32 y, s32 n, s32 f) {
    s64 inv;

    FX_InvAsync(f - n);
    inv = func_02000ef0();
    Clear(mtx);
    mtx->m[0][0] = scaleX;
    mtx->m[0][2] = x;
    mtx->m[1][1] = FX_Mul(aspect, scaleX);
    mtx->m[1][2] = y;
    mtx->m[2][2] = FX_Mul32x64c(n + f, inv);
    mtx->m[2][3] = -FX_Mul32x64c(FX_Mul(n * 2, f), inv);
    mtx->m[3][2] = 0x1000;
}
