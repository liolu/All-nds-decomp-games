/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    int m[3][4];
} Matrix;

extern void func_0204dad8(Matrix *, Vec3 *, Vec3 *);
extern const s16 data_0208ee10[];
extern const u16 data_ov002_020f05f4[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s16 Fx_Sin(int angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline s32 Fx_Cos(int angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

static inline void Matrix_Identity(Matrix *mtx) {
    u32 *d = (u32 *) mtx;

    d[0]  = 0x1000;
    d[1]  = 0;
    d[2]  = 0;
    d[3]  = 0;
    d[4]  = 0;
    d[5]  = 0x1000;
    d[6]  = 0;
    d[7]  = 0;
    d[8]  = 0;
    d[9]  = 0;
    d[10] = 0x1000;
    d[11] = 0;
}

static inline void Matrix_Scale(Matrix *mtx, s32 x, s32 y, s32 z) {
    mtx->m[0][0] = FxMul(mtx->m[0][0], x);
    mtx->m[1][1] = FxMul(mtx->m[1][1], y);
    mtx->m[2][2] = FxMul(mtx->m[2][2], z);
}

static inline void Matrix_RotateSinCos(Matrix *mtx, s32 sin, s32 cos) {
    int m00      = mtx->m[0][0];
    int m01      = mtx->m[0][1];
    int m02      = mtx->m[0][2];
    int m03      = mtx->m[0][3];
    int m20      = mtx->m[2][0];
    int m21      = mtx->m[2][1];
    int m22      = mtx->m[2][2];
    int m23      = mtx->m[2][3];
    mtx->m[0][0] = ((s64) cos * m00 + (s64) sin * m20 + 0x800) >> 12;
    mtx->m[0][1] = ((s64) cos * m01 + (s64) sin * m21 + 0x800) >> 12;
    mtx->m[0][2] = ((s64) cos * m02 + (s64) sin * m22 + 0x800) >> 12;
    mtx->m[0][3] = ((s64) cos * m03 + (s64) sin * m23 + 0x800) >> 12;
    mtx->m[2][0] = ((s64) cos * m20 - (s64) sin * m00 + 0x800) >> 12;
    mtx->m[2][1] = ((s64) cos * m21 - (s64) sin * m01 + 0x800) >> 12;
    mtx->m[2][2] = ((s64) cos * m22 - (s64) sin * m02 + 0x800) >> 12;
    mtx->m[2][3] = ((s64) cos * m23 - (s64) sin * m03 + 0x800) >> 12;
}

static inline void Matrix_RotateY(Matrix *mtx, s32 angle) {
    s16 sin = Fx_Sin(angle);
    s16 cos = Fx_Cos(angle);

    Matrix_RotateSinCos(mtx, sin, cos);
}

void func_ov002_020ce1fc(void *self, Vec3 *in, Vec3 *out, int direction) {
    u16 angle;
    Matrix mtx;

    Matrix_Identity(&mtx);
    Matrix_Scale(&mtx, 0x1000, 0x1000, 0x1000);
    angle = (u64) data_ov002_020f05f4[(u8) direction] * 0xB60B60B60BULL >> 32;
    Matrix_RotateY(&mtx, angle);
    func_0204dad8(&mtx, out, in);
}
