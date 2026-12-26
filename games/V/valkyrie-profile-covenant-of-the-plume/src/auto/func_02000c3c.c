/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_02000f4c(s32);
s64 func_02000ef0(void);

static inline void InvAsync(s32 denom) {
    *(volatile u64 *) 0x04000290 = 0x1000LL << 32;
    *(volatile u64 *) 0x04000298 = (u32) denom;
}

static inline s32 Mul64(s32 a, s64 b) {
    s64 t = b * a + 0x80000000LL;
    return (s32) (t >> 32);
}

void func_02000c3c(s32 t, s32 b, s32 l, s32 r, s32 n, s32 f, s32 scale, Mtx44 *mtx) {
    s64 x;
    s64 y;
    s64 z;

    func_02000f4c(r - l);
    mtx->m[0][1] = 0;
    mtx->m[0][2] = 0;
    mtx->m[0][3] = 0;
    mtx->m[1][0] = 0;
    mtx->m[1][2] = 0;
    mtx->m[1][3] = 0;
    mtx->m[2][0] = 0;
    mtx->m[2][1] = 0;
    mtx->m[2][3] = 0;
    mtx->m[3][3] = scale;
    x            = func_02000ef0();
    InvAsync(t - b);
    if (scale != 0x1000) {
        x = x * scale / 0x1000;
    }
    mtx->m[0][0] = Mul64(0x2000, x);
    y            = func_02000ef0();
    InvAsync(n - f);
    if (scale != 0x1000) {
        y = y * scale / 0x1000;
    }
    mtx->m[1][1] = Mul64(0x2000, y);
    z            = func_02000ef0();
    if (scale != 0x1000) {
        z = z * scale / 0x1000;
    }
    mtx->m[2][2] = Mul64(0x2000, z);
    mtx->m[3][0] = Mul64(-(r + l), x);
    mtx->m[3][1] = Mul64(-(t + b), y);
    mtx->m[3][2] = Mul64(f + n, z);
}
