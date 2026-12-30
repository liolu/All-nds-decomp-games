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

extern System data_02100ee8;
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov025_022031a0[];
extern u8 data_ov025_022031ac[];
extern u8 data_ov025_02203390[];
extern u8 data_ov025_022033ac[];
extern u8 data_ov025_022033c8[];
extern u8 data_ov025_022033d0[];
extern u8 data_ov025_022033dc[];
extern u8 data_ov025_022033e8[];
extern u8 data_ov025_022033f0[];
extern u8 data_ov025_022033fc[];
extern u8 data_ov025_0220340c[];
extern u8 data_ov025_02203414[];
extern u8 data_ov025_02203420[];
extern u8 data_ov025_02203424[];
extern u8 data_ov025_02203434[];
extern u8 data_ov025_02203440[];
extern u8 data_ov025_02203448[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_020079d8(void *);
void func_02027280(void *);
void func_02027334();
void func_02027c78(void *, s32);
void func_02028178(void *, s32, s32);
void func_02065b1c(Obj *);
void func_02065c90(Obj *);
void func_02082970(void *, s32, s32);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_0208a778(void *, u8, u8, u8);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a800(void *, s32, f32, f32, f32);
void func_0208aa4c(void *, Vec3 *);
void func_0208aa68(void *, Vec3 *);
void func_0208aa84(void *, Vec3 *);
void func_0208aaa0(void *, Vec3 *);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
u32 func_020c4f40(void);
void func_020c5bec(const void *, void *, u32);
void func_ov025_022028c4(Obj *);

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

s32 func_ov025_022002e4(Obj *self) {
    func_020079d8(&data_02100ee8);
    func_02082970(data_0210f110, 0, 0);
    func_02065b1c(self);
    func_02065c90(self);
    func_0208a778(self->camera, 0, 0, 0);
    func_0208a7c0(self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->camera, 1);
    func_0208a800(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0, 0, 0x4000);
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0, 0, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_0208aa68(self->camera, &self->eye);
    func_0208aa84(self->camera, &self->side);
    func_0208aa4c(self->camera, &self->up);
    func_0208aaa0(self->camera, &self->target);
    func_01ff9880(&self->file, data_ov025_02203390, data_ov025_022033ac);
    func_020847b0(data_02101a58, 6, 4, data_ov025_022033c8, NULL, &self->file);
    func_02084d10(data_02101a58, 6, 4, -1, -1);
    func_020847b0(data_02101a58, 6, 5, data_ov025_022033d0, NULL, &self->file);
    func_02084d10(data_02101a58, 6, 5, -1, -1);
    data_02100ee8.unk_50 = 0x3E7;
    if (self->mode == 0) {
        func_020847b0(data_02101a58, 6, 0, data_ov025_022033dc, data_ov025_022033e8, &self->file);
        func_02084d10(data_02101a58, 6, 0, -1, -1);
        func_0208ccf4(&self->unk_480, data_ov025_022033f0, 6, &self->file);
    } else {
        func_020847b0(data_02101a58, 6, 0, data_ov025_022033fc, data_ov025_0220340c, &self->file);
        func_02084d10(data_02101a58, 6, 0, -1, -1);
        func_020847b0(data_02101a58, 6, 1, data_ov025_02203414, data_ov025_02203420, &self->file);
        func_02084d10(data_02101a58, 6, 1, -1, -1);
        func_0208ccf4(&self->unk_480, data_ov025_02203424, 6, &self->file);
    }
    func_020847b0(data_02101a58, 6, 2, data_ov025_02203434, data_ov025_02203440, &self->file);
    func_02084d10(data_02101a58, 6, 2, -1, -1);
    func_0208ccf4(&self->unk_448, data_ov025_02203448, 6, &self->file);
    data_02100ee8.unk_50 = 0x135;
    func_01ff98f8(&self->file);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_02027c78(self->unk_00C, 0x3C);
    self->unk_448.pos.x = self->unk_448.pos.y = self->unk_448.pos.z = 0.0f;
    self->unk_480.pos.x = self->unk_480.pos.y = self->unk_480.pos.z = 0.0f;
    Vec3f_Set(&self->unk_480.rot, -0.9f, 30.0f, -2.3f);
    Vec3f_Set(&self->unk_448.rot, 1.43f, 0.0f, 0.39f);
    func_020c5bec(data_ov025_022031a0, &self->unk_4B8, sizeof(Vec3f));
    func_020c5bec(data_ov025_022031ac, &self->unk_4C4, sizeof(Vec3f));
    self->unk_4E0  = 0;
    self->unk_1960 = 0.0f;
    self->unk_1964 = 90.0f;
    self->unk_4E4  = 0;
    func_ov025_022028c4(self);
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    self->unk_444 = 0;
    self->seed    = func_020c4f40();
    self->mul     = 0x5D588B65;
    self->add     = 0x269EC3;
    return 1;
}
