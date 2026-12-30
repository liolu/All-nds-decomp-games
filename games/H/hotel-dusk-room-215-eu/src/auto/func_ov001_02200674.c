#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Matrix;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x29C];
    s16 unk_2A8;
    u8 pad_2AA[0xC286];
    u8 unk_C530[4];
} Scene;

void func_020285a8();
void func_0208ae08();
s32 func_02098d00();
void func_020be934();
void func_020c1230();
void func_ov001_02200c70();
extern M2C_UNK data_02107b98;
extern const Vec3 data_ov001_02201c68;
extern const Vec3 data_ov001_02201c74;

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;

    p[0] = x;
    p[1] = y;
    p[2] = z;
}

void func_ov001_02200674(Scene *self) {
    Vec3 eye;
    Vec3 up;
    Vec3 at;
    Matrix mtx;

    if (self->unk_2A8 == 0) {
        return;
    }
    func_0208ae08(self->unk_C530);
    up = data_ov001_02201c68;
    at = data_ov001_02201c74;
    Vec3_Set(&eye, 0, 0, 0);
    if (func_02098d00(&data_02107b98)) {
        at.x = -at.x;
    }
    func_020c1230(&eye, &at, &up, 1, 0);
    func_020be934(&mtx);
    func_ov001_02200c70(self, &mtx);
    func_020285a8(self->unk_C);
}
