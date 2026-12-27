/* compiler: 2.0/sp2p2 -O3,p */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    int m[3][4];
} Matrix;

typedef struct {
    s32 unk_00[0x29];
    s32 unk_A4;
} Model;

typedef struct {
    s32 unk_00[8];
    Model *unk_20;
} Unit;

typedef struct {
    s32 unk_00;
    Unit *unk_04;
    s32 unk_08[0x1B];
    Vec3 unk_74;
} Script;

typedef struct {
    u8 unk_00[2];
    s8 unk_02;
    s8 unk_03;
} Command;

extern void func_0204dad8(Matrix *, Vec3 *, Vec3 *);
extern const s16 data_0208ee10[];
extern const u16 data_ov002_020ef918[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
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

static inline void Matrix_RotateY(Matrix *mtx, u16 angle) {
    int m00      = mtx->m[0][0];
    s32 m01      = mtx->m[0][1];
    s32 m02      = mtx->m[0][2];
    s32 m03      = mtx->m[0][3];
    s64 m20      = mtx->m[2][0];
    s32 m21      = mtx->m[2][1];
    s32 m22      = mtx->m[2][2];
    s32 m23      = mtx->m[2][3];
    s64 sin      = data_0208ee10[(angle >> 4) * 2];
    s32 cos      = data_0208ee10[(angle >> 4) * 2 + 1];
    mtx->m[0][0] = ((s64) cos * m00 + sin * m20 + 0x800) >> 12;
    mtx->m[0][1] = ((s64) cos * m01 + sin * m21 + 0x800) >> 12;
    mtx->m[0][2] = ((s64) cos * m02 + sin * m22 + 0x800) >> 12;
    mtx->m[0][3] = ((s64) cos * m03 + sin * m23 + 0x800) >> 12;
    mtx->m[2][0] = ((s64) cos * m20 - sin * m00 + 0x800) >> 12;
    mtx->m[2][1] = ((s64) cos * m21 - sin * m01 + 0x800) >> 12;
    mtx->m[2][2] = ((s64) cos * m22 - sin * m02 + 0x800) >> 12;
    mtx->m[2][3] = ((s64) cos * m23 - sin * m03 + 0x800) >> 12;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
s32 func_ov002_020c2b10(Script *self, Command *command) {
    Vec3 *p = &self->unk_74;
    Matrix mtx;
    Vec3 in;
    Vec3 out;
    u16 angle;

    {
        s32 a = command->unk_02;
        s32 b = command->unk_03;
        a <<= 8;
        b <<= 8;
        Vec3_Set(&in, a, 0, b);
    }
    Matrix_Identity(&mtx);
    Matrix_Scale(&mtx, 0x1000, 0x1000, 0x1000);
    angle = (u64) data_ov002_020ef918[(u8) self->unk_04->unk_20->unk_A4] * 0xB60B60B60BULL >> 32;
    Matrix_RotateY(&mtx, angle);
    func_0204dad8(&mtx, &out, &in);
    p->x += out.x;
    p->y += out.y;
    p->z += out.z;
    return 0;
}
