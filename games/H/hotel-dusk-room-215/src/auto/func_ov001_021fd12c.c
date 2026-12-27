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

void func_0202750c();
void func_020895f4();
s32 func_02097350();
void func_020bc890();
void func_020bf18c();
void func_ov001_021fd728();
extern M2C_UNK data_021046b8;
extern const Vec3 data_ov001_021fe720;
extern const Vec3 data_ov001_021fe72c;

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;

    p[0] = x;
    p[1] = y;
    p[2] = z;
}

void func_ov001_021fd12c(Scene *self) {
    Vec3 eye;
    Vec3 up;
    Vec3 at;
    Matrix mtx;

    if (self->unk_2A8 == 0) {
        return;
    }
    func_020895f4(self->unk_C530);
    up = data_ov001_021fe720;
    at = data_ov001_021fe72c;
    Vec3_Set(&eye, 0, 0, 0);
    if (func_02097350(&data_021046b8)) {
        at.x = -at.x;
    }
    func_020bf18c(&eye, &at, &up, 1, 0);
    func_020bc890(&mtx);
    func_ov001_021fd728(self, &mtx);
    func_0202750c(self->unk_C);
}
