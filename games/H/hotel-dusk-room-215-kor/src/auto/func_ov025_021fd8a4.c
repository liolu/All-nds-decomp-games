#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
    Vec3f pos;
    Vec3f rot;
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 mode;
    u8 pad_2AA[2];
    Vec3 eye;
    Vec3 target;
    Vec3 side;
    Vec3 up;
    u8 camera[0x168];
    u8 unk_444;
    u8 pad_445[3];
    Part unk_448;
    Part unk_480;
    Vec3f unk_4B8;
    Vec3f unk_4C4;
    u8 pad_4D0[0x10];
    s32 unk_4E0;
    s16 unk_4E4;
    u32 seed;
    u32 mul;
    u32 add;
    u8 pad_4F4[0x1960 - 0x4F4];
    f32 unk_1960;
    f32 unk_1964;
    Buffer file;
} Obj;

typedef struct {
    u8 pad_00[0x50];
    s32 unk_50;
} System;

extern System data_020fde48;
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_ov025_0220075c[];
extern u8 data_ov025_02200768[];
extern u8 data_ov025_022008cc[];
extern u8 data_ov025_022008e8[];
extern u8 data_ov025_02200904[];
extern u8 data_ov025_0220090c[];
extern u8 data_ov025_02200918[];
extern u8 data_ov025_02200924[];
extern u8 data_ov025_0220092c[];
extern u8 data_ov025_02200938[];
extern u8 data_ov025_02200948[];
extern u8 data_ov025_02200950[];
extern u8 data_ov025_0220095c[];
extern u8 data_ov025_02200960[];
extern u8 data_ov025_02200970[];
extern u8 data_ov025_0220097c[];
extern u8 data_ov025_02200984[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200791c(void *);
void func_02026c24(void *);
void func_02026cd8();
void func_02027654(void *, s32);
void func_02027b54(void *, s32, s32);
void func_020657f4(Obj *);
void func_02065968(Obj *);
void func_02081e7c(void *, s32, s32);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_02089c84(void *, u8, u8, u8);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d0c(void *, s32, f32, f32, f32);
void func_02089f58(void *, Vec3 *);
void func_02089f74(void *, Vec3 *);
void func_02089f90(void *, Vec3 *);
void func_02089fac(void *, Vec3 *);
s32 func_0208cd48(Part *, void *, s32, Buffer *);
u32 func_020c2cdc(void);
void func_020c38a4(const void *, void *, u32);
void func_ov025_021ffe84(Obj *);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3f_Set(Vec3f *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_ov025_021fd8a4(Obj *self) {
    func_0200791c(&data_020fde48);
    func_02081e7c(data_0210c074, 0, 0);
    func_020657f4(self);
    func_02065968(self);
    func_02089c84(self->camera, 0, 0, 0);
    func_02089ccc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->camera, 1);
    func_02089d0c(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_02089f74(self->camera, &self->eye);
    func_02089f90(self->camera, &self->side);
    func_02089f58(self->camera, &self->up);
    func_02089fac(self->camera, &self->target);
    func_01ff9880(&self->file, data_ov025_022008cc, data_ov025_022008e8);
    func_02083cbc(data_020fe9bc, 6, 4, data_ov025_02200904, NULL, &self->file);
    func_0208421c(data_020fe9bc, 6, 4, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 5, data_ov025_0220090c, NULL, &self->file);
    func_0208421c(data_020fe9bc, 6, 5, -1, -1);
    data_020fde48.unk_50 = 0x3E7;
    if (self->mode == 0) {
        func_02083cbc(data_020fe9bc, 6, 0, data_ov025_02200918, data_ov025_02200924, &self->file);
        func_0208421c(data_020fe9bc, 6, 0, -1, -1);
        func_0208cd48(&self->unk_480, data_ov025_0220092c, 6, &self->file);
    } else {
        func_02083cbc(data_020fe9bc, 6, 0, data_ov025_02200938, data_ov025_02200948, &self->file);
        func_0208421c(data_020fe9bc, 6, 0, -1, -1);
        func_02083cbc(data_020fe9bc, 6, 1, data_ov025_02200950, data_ov025_0220095c, &self->file);
        func_0208421c(data_020fe9bc, 6, 1, -1, -1);
        func_0208cd48(&self->unk_480, data_ov025_02200960, 6, &self->file);
    }
    func_02083cbc(data_020fe9bc, 6, 2, data_ov025_02200970, data_ov025_0220097c, &self->file);
    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
    func_0208cd48(&self->unk_448, data_ov025_02200984, 6, &self->file);
    data_020fde48.unk_50 = 0x135;
    func_01ff98f8(&self->file);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 5, 0, -1);
    func_02027654(self->unk_00C, 0x3C);
    self->unk_448.pos.x = self->unk_448.pos.y = self->unk_448.pos.z = 0.0f;
    self->unk_480.pos.x = self->unk_480.pos.y = self->unk_480.pos.z = 0.0f;
    Vec3f_Set(&self->unk_480.rot, -0.9f, 30.0f, -2.3f);
    Vec3f_Set(&self->unk_448.rot, 1.43f, 0.0f, 0.39f);
    func_020c38a4(data_ov025_0220075c, &self->unk_4B8, sizeof(Vec3f));
    func_020c38a4(data_ov025_02200768, &self->unk_4C4, sizeof(Vec3f));
    self->unk_4E0  = 0;
    self->unk_1960 = 0.0f;
    self->unk_1964 = 90.0f;
    self->unk_4E4  = 0;
    func_ov025_021ffe84(self);
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    self->unk_444 = 0;
    self->seed    = func_020c2cdc();
    self->mul     = 0x5D588B65;
    self->add     = 0x269EC3;
    return 1;
}
