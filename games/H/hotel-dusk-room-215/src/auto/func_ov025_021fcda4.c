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

extern System data_020fda08;
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov025_021ffc58[];
extern u8 data_ov025_021ffc64[];
extern u8 data_ov025_021ffe30[];
extern u8 data_ov025_021ffe4c[];
extern u8 data_ov025_021ffe68[];
extern u8 data_ov025_021ffe70[];
extern u8 data_ov025_021ffe7c[];
extern u8 data_ov025_021ffe88[];
extern u8 data_ov025_021ffe90[];
extern u8 data_ov025_021ffe9c[];
extern u8 data_ov025_021ffeac[];
extern u8 data_ov025_021ffeb4[];
extern u8 data_ov025_021ffec0[];
extern u8 data_ov025_021ffec4[];
extern u8 data_ov025_021ffed4[];
extern u8 data_ov025_021ffee0[];
extern u8 data_ov025_021ffee8[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_02007944(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_02026bdc(void *, s32);
void func_020270dc(void *, s32, s32);
void func_02064c2c(Obj *);
void func_02064da0(Obj *);
void func_0208115c(void *, s32, s32);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_02088f64(void *, u8, u8, u8);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02088fec(void *, s32, f32, f32, f32);
void func_02089238(void *, Vec3 *);
void func_02089254(void *, Vec3 *);
void func_02089270(void *, Vec3 *);
void func_0208928c(void *, Vec3 *);
s32 func_0208b4e0(Part *, void *, s32, Buffer *);
u32 func_020c2e14(void);
void func_020c3a44(const void *, void *, u32);
void func_ov025_021ff37c(Obj *);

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

s32 func_ov025_021fcda4(Obj *self) {
    func_02007944(&data_020fda08);
    func_0208115c(data_0210bc08, 0, 0);
    func_02064c2c(self);
    func_02064da0(self);
    func_02088f64(self->camera, 0, 0, 0);
    func_02088fac(self->camera, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->camera, 1);
    func_02088fec(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_02089254(self->camera, &self->eye);
    func_02089270(self->camera, &self->side);
    func_02089238(self->camera, &self->up);
    func_0208928c(self->camera, &self->target);
    func_01ff9880(&self->file, data_ov025_021ffe30, data_ov025_021ffe4c);
    func_02082f9c(data_020fe578, 6, 4, data_ov025_021ffe68, NULL, &self->file);
    func_020834fc(data_020fe578, 6, 4, -1, -1);
    func_02082f9c(data_020fe578, 6, 5, data_ov025_021ffe70, NULL, &self->file);
    func_020834fc(data_020fe578, 6, 5, -1, -1);
    data_020fda08.unk_50 = 0x3E7;
    if (self->mode == 0) {
        func_02082f9c(data_020fe578, 6, 0, data_ov025_021ffe7c, data_ov025_021ffe88, &self->file);
        func_020834fc(data_020fe578, 6, 0, -1, -1);
        func_0208b4e0(&self->unk_480, data_ov025_021ffe90, 6, &self->file);
    } else {
        func_02082f9c(data_020fe578, 6, 0, data_ov025_021ffe9c, data_ov025_021ffeac, &self->file);
        func_020834fc(data_020fe578, 6, 0, -1, -1);
        func_02082f9c(data_020fe578, 6, 1, data_ov025_021ffeb4, data_ov025_021ffec0, &self->file);
        func_020834fc(data_020fe578, 6, 1, -1, -1);
        func_0208b4e0(&self->unk_480, data_ov025_021ffec4, 6, &self->file);
    }
    func_02082f9c(data_020fe578, 6, 2, data_ov025_021ffed4, data_ov025_021ffee0, &self->file);
    func_020834fc(data_020fe578, 6, 2, -1, -1);
    func_0208b4e0(&self->unk_448, data_ov025_021ffee8, 6, &self->file);
    data_020fda08.unk_50 = 0x135;
    func_01ff98f8(&self->file);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 5, 0);
    func_02026bdc(self->unk_00C, 0x3C);
    self->unk_448.pos.x = self->unk_448.pos.y = self->unk_448.pos.z = 0.0f;
    self->unk_480.pos.x = self->unk_480.pos.y = self->unk_480.pos.z = 0.0f;
    Vec3f_Set(&self->unk_480.rot, -0.9f, 30.0f, -2.3f);
    Vec3f_Set(&self->unk_448.rot, 1.43f, 0.0f, 0.39f);
    func_020c3a44(data_ov025_021ffc58, &self->unk_4B8, sizeof(Vec3f));
    func_020c3a44(data_ov025_021ffc64, &self->unk_4C4, sizeof(Vec3f));
    self->unk_4E0  = 0;
    self->unk_1960 = 0.0f;
    self->unk_1964 = 90.0f;
    self->unk_4E4  = 0;
    func_ov025_021ff37c(self);
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    self->unk_444 = 0;
    self->seed    = func_020c2e14();
    self->mul     = 0x5D588B65;
    self->add     = 0x269EC3;
    return 1;
}
