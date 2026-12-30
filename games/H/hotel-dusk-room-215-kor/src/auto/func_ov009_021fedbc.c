#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} VecF;

typedef struct {
    s32 unk_00[8];
} Anim;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29E];
    s16 unk_2AA;
    s16 unk_2AC;
    s32 unk_2B0;
    s32 unk_2B4;
    u8 pad_2B8[8];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    u8 pad_2D8[0xC];
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 unk_2FC;
    u8 pad_2FD[0x390 - 0x2FD];
    Vec3 unk_390[6];
    Anim unk_3D8;
    s32 unk_3F8[6];
    f32 unk_410;
    s32 unk_414;
    Anim unk_418[6];
    VecF unk_4D8[16];
    VecF unk_598[16];
    f32 unk_658[15];
    f32 unk_694[63];
    f32 unk_790[14];
    f32 unk_7C8[14];
    f32 unk_800[14];
    f32 unk_838;
    s32 unk_83C;
    u8 unk_840[0x15C];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

f64 func_020d5d38(f64);
f64 func_020d6390(f64);
f32 func_020262a4(void *, f32, f32);
void func_02089c84(void *, u8, u8, u8);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d0c(void *, s32, f32, f32, f32);
void func_02089f58(void *, Vec3 *);
void func_02089f74(void *, Vec3 *);
void func_02089f90(void *, Vec3 *);
void func_02089fac(void *, Vec3 *);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_ov009_021fedbc(Obj *self) {
    f32 angle;

    func_02089c84(self->unk_840, 0, 0, 0);
    func_02089ccc(self->unk_840, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->unk_840, 1);
    func_02089d0c(self->unk_840, 0x1E, 1.3350785f, 0.1f, 60.0f);
    angle = func_020262a4(self->unk_00C, self->unk_838 - 1.5707964f, 6.2831855f);
    Vec3_Set(&self->unk_2C0, 0, 0x8000, 0);
    Vec3_Set(&self->unk_2F0,
             (s32) ((f32) func_020d5d38(self->unk_838) > 0.0f ? (f32) func_020d5d38(self->unk_838) * 4096.0f + 0.5f
                                                              : (f32) func_020d5d38(self->unk_838) * 4096.0f - 0.5f),
             0,
             (s32) ((f32) func_020d6390(self->unk_838) > 0.0f ? (f32) func_020d6390(self->unk_838) * 4096.0f + 0.5f
                                                              : (f32) func_020d6390(self->unk_838) * 4096.0f - 0.5f));
    Vec3_Set(&self->unk_2CC, 0, 0x19A, 0);
    Vec3_Set(&self->unk_2E4,
             (s32) ((f32) func_020d5d38(angle) > 0.0f ? (f32) func_020d5d38(angle) * 4096.0f + 0.5f
                                                      : (f32) func_020d5d38(angle) * 4096.0f - 0.5f),
             0,
             (s32) ((f32) func_020d6390(angle) > 0.0f ? (f32) func_020d6390(angle) * 4096.0f + 0.5f
                                                      : (f32) func_020d6390(angle) * 4096.0f - 0.5f));
    self->unk_410 = self->unk_838 / 3.1415927f;
    func_02089f74(self->unk_840, &self->unk_2C0);
    func_02089f90(self->unk_840, &self->unk_2E4);
    func_02089f58(self->unk_840, &self->unk_2F0);
    func_02089fac(self->unk_840, &self->unk_2CC);
}
