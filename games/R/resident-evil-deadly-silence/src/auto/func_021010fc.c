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

void func_020feb20(s32 denom);
s64 func_020feb98(void);

void func_021010fc(s32 t, s32 b, s32 l, s32 r, s32 n, s32 f, s32 scaleW, s32 draw, Mtx44 *mtx) {
    s64 invRL;
    s64 invTB;
    s64 invNF;
    s32 v;
    s32 m30;
    s32 m31;
    s32 m32;
    volatile s32 *p;

    func_020feb20(r - l);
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
        mtx->m[2][3] = 0;
        mtx->m[3][3] = scaleW;
    }
    invRL = func_020feb98();
    DivAsync(0x1000, t - b);
    if (scaleW != 0x1000) {
        invRL = ScaleInv(invRL, scaleW);
    }
    v = MulInv(invRL, 0x2000);
    if (draw) {
        *p = v;
        *p = 0;
        *p = 0;
        *p = 0;
        *p = 0;
    }
    if (mtx != 0) {
        mtx->m[0][0] = v;
    }
    invTB = func_020feb98();
    DivAsync(0x1000, n - f);
    if (scaleW != 0x1000) {
        invTB = ScaleInv(invTB, scaleW);
    }
    v = MulInv(invTB, 0x2000);
    if (draw) {
        *p = v;
        *p = 0;
        *p = 0;
        *p = 0;
        *p = 0;
    }
    if (mtx != 0) {
        mtx->m[1][1] = v;
    }
    invNF = func_020feb98();
    if (scaleW != 0x1000) {
        invNF = ScaleInv(invNF, scaleW);
    }
    v = MulInv(invNF, 0x2000);
    if (draw) {
        *p = v;
        *p = 0;
    }
    if (mtx != 0) {
        mtx->m[2][2] = v;
    }
    m30 = MulInv(invRL, -(r + l));
    m31 = MulInv(invTB, -(t + b));
    m32 = MulInv(invNF, f + n);
    if (draw) {
        *p = m30;
        *p = m31;
        *p = m32;
        *p = scaleW;
    }
    if (mtx != 0) {
        mtx->m[3][0] = m30;
        mtx->m[3][1] = m31;
        mtx->m[3][2] = m32;
    }
}
