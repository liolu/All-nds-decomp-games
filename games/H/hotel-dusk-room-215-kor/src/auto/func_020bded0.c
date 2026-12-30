typedef unsigned long long u64;
typedef unsigned int u32;
typedef long long s64;
typedef int s32;
typedef volatile u32 vu32;

typedef struct {
    s32 _00, _01, _02, _03;
    s32 _10, _11, _12, _13;
    s32 _20, _21, _22, _23;
    s32 _30, _31, _32, _33;
} UnkMtx44;

extern s32 func_020be224(s32 numer, s32 denom);
extern s64 func_020be268(void);
extern s32 func_020be28c(void);

static inline void UnkDivAsyncFx(s32 numer, s32 denom) {
    (*(u64 *) 0x04000290) = (s64) numer << 32;
    (*(u64 *) 0x04000298) = (u32) denom;
}

static inline s32 UnkMulFx(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 UnkMul32x64c(s32 v32, s64 v64c) {
    s64 tmp = v64c * v32 + 0x80000000LL;
    return (s32) (tmp >> 32);
}

void func_020bded0(s32 fovySin, s32 fovyCos, s32 aspect, s32 n, s32 f, s32 scaleW, UnkMtx44 *mtx) {
    s32 fovyCot;
    s64 inv;

    fovyCot = func_020be224(fovyCos, fovySin);
    UnkDivAsyncFx(0x1000, n - f);
    if (scaleW != 0x1000) {
        fovyCot = fovyCot * scaleW / 0x1000;
    }
    mtx->_01 = 0;
    mtx->_02 = 0;
    mtx->_03 = 0;
    mtx->_10 = 0;
    mtx->_11 = fovyCot;
    mtx->_12 = 0;
    mtx->_13 = 0;
    mtx->_20 = 0;
    mtx->_21 = 0;
    mtx->_23 = -scaleW;
    mtx->_30 = 0;
    mtx->_31 = 0;
    mtx->_33 = 0;

    inv = func_020be268();
    UnkDivAsyncFx(fovyCot, aspect);
    if (scaleW != 0x1000) {
        inv = inv * scaleW / 0x1000;
    }
    mtx->_22 = UnkMul32x64c(f + n, inv);
    mtx->_32 = UnkMul32x64c(UnkMulFx(n * 2, f), inv);
    mtx->_00 = func_020be28c();
}
