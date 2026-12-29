/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Mtx44 {
    s32 m[4][4];
} Mtx44;

s64 _ll_sdiv(s64 a, s64 b);

static inline s64 ScaleInv(s64 inv, s32 scale) {
    return _ll_sdiv(inv * scale, 0x1000);
}

static inline s32 MulInv(s64 inv, s32 v) {
    return (s32) ((inv * v + 0x80000000LL) >> 32);
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void DivAsync(s32 numer, s32 denom) {
    *(volatile s64 *) 0x04000290 = (s64) numer << 32;
    *(volatile u64 *) 0x04000298 = (u32) denom;
}

s32 func_020fec4c(s32 numer, s32 denom);
s32 func_020feb5c(void);
s64 func_020feb98(void);

void func_021013f8(s32 fovySin, s32 fovyCos, s32 aspect, s32 n, s32 f, s32 scaleW, s32 draw, Mtx44 *mtx) {
    s32 cot;
    s32 v;
    s32 m22;
    s32 m32;
    s64 inv;
    volatile s32 *p;

    cot = func_020fec4c(fovyCos, fovySin);
    if (scaleW != 0x1000) {
        cot = cot * scaleW / 0x1000;
    }
    DivAsync(cot, aspect);
    if (draw) {
        p                            = (volatile s32 *) 0x04000458;
        *(volatile u32 *) 0x04000440 = 0;
    }
    if (mtx != 0) {
        mtx->m[0][1] = 0;
        mtx->m[0][2] = 0;
        mtx->m[0][3] = 0;
        mtx->m[1][0] = 0;
        mtx->m[1][2] = 0;
        mtx->m[1][3] = 0;
        mtx->m[2][0] = 0;
        mtx->m[2][1] = 0;
        mtx->m[2][3] = -scaleW;
        mtx->m[3][0] = 0;
        mtx->m[3][1] = 0;
        mtx->m[3][3] = 0;
    }
    v = func_020feb5c();
    DivAsync(0x1000, n - f);
    if (draw) {
        *p = v;
        *p = 0;
        *p = 0;
        *p = 0;
        *p = 0;
        *p = cot;
        *p = 0;
        *p = 0;
        *p = 0;
        *p = 0;
    }
    if (mtx != 0) {
        mtx->m[0][0] = v;
        mtx->m[1][1] = cot;
    }
    inv = func_020feb98();
    if (scaleW != 0x1000) {
        inv = ScaleInv(inv, scaleW);
    }
    m22 = MulInv(inv, f + n);
    m32 = MulInv(inv, Mul(n * 2, f));
    if (draw) {
        *p = m22;
        *p = -scaleW;
        *p = 0;
        *p = 0;
        *p = m32;
        *p = 0;
    }
    if (mtx != 0) {
        mtx->m[2][2] = m22;
        mtx->m[3][2] = m32;
    }
}
