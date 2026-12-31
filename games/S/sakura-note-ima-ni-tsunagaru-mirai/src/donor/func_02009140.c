/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02000d4c from higurashi-no-naku-koro-ni-kizuna-iii-dai/src/donor/func_02000d4c.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
typedef signed long long s64;
typedef s32 fx32;
typedef s64 fx64;
typedef long long fx64c;
typedef union MtxFx44 {
    struct {
        fx32 _00, _01, _02, _03;
        fx32 _10, _11, _12, _13;
        fx32 _20, _21, _22, _23;
        fx32 _30, _31, _32, _33;
    };
    fx32 m[4][4];
    fx32 a[16];
} MtxFx44;
extern u64 func_0200939c(void);
extern void func_020093f8(fx32 denom);
extern void func_02009140(fx32 t, fx32 b, fx32 l, fx32 r, fx32 n, fx32 f, fx32 scaleW, MtxFx44 *mtx);
static inline void FX_InvAsyncImm(fx32 denom) {
    (*(u64 *) 0x04000290) = (fx64) 4096 << 32;
    (*(u64 *) 0x04000298) = (u32) denom;
}
static inline fx32 FX_Mul32x64c(fx32 v32, fx64c v64c) {
    return (fx32) ((v64c * v32 + 0x80000000LL) >> 32);
}
void func_02009140(fx32 t, fx32 b, fx32 l, fx32 r, fx32 n, fx32 f, fx32 scaleW, MtxFx44 *mtx) {
    fx64c inv1;
    fx64c inv2;
    fx64c inv3;

    func_020093f8(r - l);

    mtx->_01 = 0;
    mtx->_02 = 0;
    mtx->_03 = 0;
    mtx->_10 = 0;
    mtx->_12 = 0;
    mtx->_13 = 0;
    mtx->_20 = 0;
    mtx->_21 = 0;
    mtx->_23 = 0;
    mtx->_33 = scaleW;

    inv1 = func_0200939c();
    FX_InvAsyncImm(t - b);
    if (scaleW != 4096) {
        inv1 = (inv1 * scaleW) / 4096;
    }
    mtx->_00 = FX_Mul32x64c(4096 * 2, inv1);

    inv2 = func_0200939c();
    FX_InvAsyncImm(n - f);
    if (scaleW != 4096) {
        inv2 = (inv2 * scaleW) / 4096;
    }
    mtx->_11 = FX_Mul32x64c(4096 * 2, inv2);

    inv3 = func_0200939c();
    if (scaleW != 4096) {
        inv3 = (inv3 * scaleW) / 4096;
    }
    mtx->_22 = FX_Mul32x64c(4096 * 2, inv3);
    mtx->_30 = FX_Mul32x64c(-(r + l), inv1);
    mtx->_31 = FX_Mul32x64c(-(t + b), inv2);
    mtx->_32 = FX_Mul32x64c(f + n, inv3);
}
