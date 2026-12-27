#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x2A0];
    s16 unk_2AC;
    u16 unk_2AE;
    s32 pad_2B0;
    u8 unk_2B4;
    u8 unk_2B5;
    Vec3 pos;
    Vec3 unk_2C4;
    Vec3 unk_2D0;
    Vec3 unk_2DC;
    u8 cam[0x190];
    s16 dx;
    s16 dy;
    u8 pad_47C[8];
    f32 posA[14];
    f32 posB[22];
    u8 pad_514[0x10];
    s16 unk_524;
    s16 unk_526;
    u16 flags;
    f32 unk_52C;
    f32 unk_530;
} Obj;

s32 func_02081550(void *, s32);
void func_02082758(void *, s32, s32);
void func_02007944(void *);
void func_0208115c(void *, s32, s32);
void func_02064c2c(void *);
void func_02064da0(void *);
void func_02088f64(void *, s32, s32, s32);
void func_ov024_02202484(void *);
void func_ov024_022030dc(void *);
void func_0202627c(void *);
void func_02026330(void *, s32, s32, s32);
void func_ov024_02203338(void *, s32);
void func_02026c5c(void *);
s32 func_020979f4(void *, s32);
extern u8 data_0210bc08[];
extern u8 data_020fda08[];
extern u8 data_0211018c[];
extern f32 data_ov024_02203560[];
extern f32 data_ov024_02203620[];

s32 func_ov024_021fcc50(Obj *self) {
    s16 i;

    if (func_02081550(data_0210bc08, 0) == 0) {
        return 0;
    }
    func_02082758(data_0210bc08, 0, 0xC);
    func_02007944(data_020fda08);
    func_0208115c(data_0210bc08, 0, 0);
    func_02064c2c(self);
    func_02064da0(self);
    func_02088f64(self->cam, 0, 0, 0);
    self->pos.x     = 0;
    self->pos.y     = 0;
    self->pos.z     = 0x4000;
    self->unk_2DC.x = 0;
    self->unk_2DC.y = 0x1000;
    self->unk_2DC.z = 0;
    self->unk_2C4.x = 0;
    self->unk_2C4.y = 0;
    self->unk_2C4.z = 0;
    self->unk_2D0.x = -0x1000;
    self->unk_2D0.y = 0;
    self->unk_2D0.z = 0;
    func_ov024_02202484(self);
    func_ov024_022030dc(self);
    func_0202627c(self->ctx);
    func_02026330(self->ctx, 0x27, 5, 0);
    func_ov024_02203338(self, 1);
    func_02026c5c(self->ctx);
    self->unk_52C = 0.0f;
    self->unk_530 = 0.0f;
    self->dx      = 0;
    self->dy      = 0;
    self->unk_524 = -1;
    self->unk_526 = -1;
    self->flags   = 0;
    if (func_020979f4(data_0211018c, 0x12) != 0) {
        self->flags |= 1;
    }
    if (func_020979f4(data_0211018c, 0x11) != 0) {
        self->flags |= 2;
    }
    self->unk_2AE = 0xFFFF;
    self->unk_2AC = 0;
    self->unk_2B5 = 1;
    for (i = 0; i < 6; i++) {
        self->posA[i * 2]     = data_ov024_02203560[i * 8 + 4];
        self->posA[i * 2 + 1] = data_ov024_02203560[i * 8 + 5];
    }
    for (i = 0; i < 11; i++) {
        self->posB[i * 2]     = data_ov024_02203620[i * 8 + 4];
        self->posB[i * 2 + 1] = data_ov024_02203620[i * 8 + 5];
    }
    self->unk_2B4 = 0;
    self->unk_530 = 0.46f;
    self->unk_52C = -1.1999999f;
    return 1;
}
