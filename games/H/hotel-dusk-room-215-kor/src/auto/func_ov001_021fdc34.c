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

void func_02027f84();
void func_0208a314();
s32 func_02098c64();
void func_020bd5b8();
void func_020c032c();
void func_ov001_021fe230();
extern M2C_UNK data_02104afc;
extern const Vec3 data_ov001_021ff224;
extern const Vec3 data_ov001_021ff230;

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    s32 *p = (s32 *) v;

    p[0] = x;
    p[1] = y;
    p[2] = z;
}

void func_ov001_021fdc34(Scene *self) {
    Vec3 eye;
    Vec3 up;
    Vec3 at;
    Matrix mtx;

    if (self->unk_2A8 == 0) {
        return;
    }
    func_0208a314(self->unk_C530);
    up = data_ov001_021ff224;
    at = data_ov001_021ff230;
    Vec3_Set(&eye, 0, 0, 0);
    if (func_02098c64(&data_02104afc)) {
        at.x = -at.x;
    }
    func_020c032c(&eye, &at, &up, 1, 0);
    func_020bd5b8(&mtx);
    func_ov001_021fe230(self, &mtx);
    func_02027f84(self->unk_C);
}
