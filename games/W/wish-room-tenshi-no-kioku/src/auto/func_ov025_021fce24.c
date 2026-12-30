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

extern System data_020fdf08;
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_ov025_021ffcd8[];
extern u8 data_ov025_021ffce4[];
extern u8 data_ov025_021ffeb0[];
extern u8 data_ov025_021ffecc[];
extern u8 data_ov025_021ffee8[];
extern u8 data_ov025_021ffef0[];
extern u8 data_ov025_021ffefc[];
extern u8 data_ov025_021fff08[];
extern u8 data_ov025_021fff10[];
extern u8 data_ov025_021fff1c[];
extern u8 data_ov025_021fff2c[];
extern u8 data_ov025_021fff34[];
extern u8 data_ov025_021fff40[];
extern u8 data_ov025_021fff44[];
extern u8 data_ov025_021fff54[];
extern u8 data_ov025_021fff60[];
extern u8 data_ov025_021fff68[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_0200792c(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_02026cbc(void *, s32);
void func_020271bc(void *, s32, s32);
void func_020650e0(Obj *);
void func_02065254(Obj *);
void func_020815ac(void *, s32, s32);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_020893b4(void *, u8, u8, u8);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_0208943c(void *, s32, f32, f32, f32);
void func_02089688(void *, Vec3 *);
void func_020896a4(void *, Vec3 *);
void func_020896c0(void *, Vec3 *);
void func_020896dc(void *, Vec3 *);
s32 func_0208b5ac(Part *, void *, s32, Buffer *);
u32 func_020c3100(void);
void func_020c3d30(const void *, void *, u32);
void func_ov025_021ff3fc(Obj *);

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

s32 func_ov025_021fce24(Obj *self) {
    func_0200792c(&data_020fdf08);
    func_020815ac(data_0210bc88, 0, 0);
    func_020650e0(self);
    func_02065254(self);
    func_020893b4(self->camera, 0, 0, 0);
    func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089414(self->camera, 1);
    func_0208943c(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_020896a4(self->camera, &self->eye);
    func_020896c0(self->camera, &self->side);
    func_02089688(self->camera, &self->up);
    func_020896dc(self->camera, &self->target);
    func_01ff9880(&self->file, data_ov025_021ffeb0, data_ov025_021ffecc);
    func_020833ec(data_020fea78, 6, 4, data_ov025_021ffee8, NULL, &self->file);
    func_0208394c(data_020fea78, 6, 4, -1, -1);
    func_020833ec(data_020fea78, 6, 5, data_ov025_021ffef0, NULL, &self->file);
    func_0208394c(data_020fea78, 6, 5, -1, -1);
    data_020fdf08.unk_50 = 0x3E7;
    if (self->mode == 0) {
        func_020833ec(data_020fea78, 6, 0, data_ov025_021ffefc, data_ov025_021fff08, &self->file);
        func_0208394c(data_020fea78, 6, 0, -1, -1);
        func_0208b5ac(&self->unk_480, data_ov025_021fff10, 6, &self->file);
    } else {
        func_020833ec(data_020fea78, 6, 0, data_ov025_021fff1c, data_ov025_021fff2c, &self->file);
        func_0208394c(data_020fea78, 6, 0, -1, -1);
        func_020833ec(data_020fea78, 6, 1, data_ov025_021fff34, data_ov025_021fff40, &self->file);
        func_0208394c(data_020fea78, 6, 1, -1, -1);
        func_0208b5ac(&self->unk_480, data_ov025_021fff44, 6, &self->file);
    }
    func_020833ec(data_020fea78, 6, 2, data_ov025_021fff54, data_ov025_021fff60, &self->file);
    func_0208394c(data_020fea78, 6, 2, -1, -1);
    func_0208b5ac(&self->unk_448, data_ov025_021fff68, 6, &self->file);
    data_020fdf08.unk_50 = 0x135;
    func_01ff98f8(&self->file);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 5, 0);
    func_02026cbc(self->unk_00C, 0x3C);
    self->unk_448.pos.x = self->unk_448.pos.y = self->unk_448.pos.z = 0.0f;
    self->unk_480.pos.x = self->unk_480.pos.y = self->unk_480.pos.z = 0.0f;
    Vec3f_Set(&self->unk_480.rot, -0.9f, 30.0f, -2.3f);
    Vec3f_Set(&self->unk_448.rot, 1.43f, 0.0f, 0.39f);
    func_020c3d30(data_ov025_021ffcd8, &self->unk_4B8, sizeof(Vec3f));
    func_020c3d30(data_ov025_021ffce4, &self->unk_4C4, sizeof(Vec3f));
    self->unk_4E0  = 0;
    self->unk_1960 = 0.0f;
    self->unk_1964 = 90.0f;
    self->unk_4E4  = 0;
    func_ov025_021ff3fc(self);
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    self->unk_444 = 0;
    self->seed    = func_020c3100();
    self->mul     = 0x5D588B65;
    self->add     = 0x269EC3;
    return 1;
}
