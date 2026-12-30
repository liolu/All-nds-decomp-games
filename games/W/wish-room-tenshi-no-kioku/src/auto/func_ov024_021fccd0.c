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

s32 func_020819a0(void *, s32);
void func_02082ba8(void *, s32, s32);
void func_0200792c(void *);
void func_020815ac(void *, s32, s32);
void func_020650e0(void *);
void func_02065254(void *);
void func_020893b4(void *, s32, s32, s32);
void func_ov024_022025a4(void *);
void func_ov024_022031fc(void *);
void func_0202635c(void *);
void func_02026410(void *, s32, s32, s32);
void func_ov024_02203458(void *, s32);
void func_02026d3c(void *);
s32 func_020979fc(void *, s32);
extern u8 data_0210bc88[];
extern u8 data_020fdf08[];
extern u8 data_0211020c[];
extern f32 data_ov024_02203680[];
extern f32 data_ov024_02203740[];

s32 func_ov024_021fccd0(Obj *self) {
    s16 i;

    if (func_020819a0(data_0210bc88, 0) == 0) {
        return 0;
    }
    func_02082ba8(data_0210bc88, 0, 0xC);
    func_0200792c(data_020fdf08);
    func_020815ac(data_0210bc88, 0, 0);
    func_020650e0(self);
    func_02065254(self);
    func_020893b4(self->cam, 0, 0, 0);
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
    func_ov024_022025a4(self);
    func_ov024_022031fc(self);
    func_0202635c(self->ctx);
    func_02026410(self->ctx, 0x27, 5, 0);
    func_ov024_02203458(self, 1);
    func_02026d3c(self->ctx);
    self->unk_52C = 0.0f;
    self->unk_530 = 0.0f;
    self->dx      = 0;
    self->dy      = 0;
    self->unk_524 = -1;
    self->unk_526 = -1;
    self->flags   = 0;
    if (func_020979fc(data_0211020c, 0x12) != 0) {
        self->flags |= 1;
    }
    if (func_020979fc(data_0211020c, 0x11) != 0) {
        self->flags |= 2;
    }
    self->unk_2AE = 0xFFFF;
    self->unk_2AC = 0;
    self->unk_2B5 = 1;
    for (i = 0; i < 6; i++) {
        self->posA[i * 2]     = data_ov024_02203680[i * 8 + 4];
        self->posA[i * 2 + 1] = data_ov024_02203680[i * 8 + 5];
    }
    for (i = 0; i < 11; i++) {
        self->posB[i * 2]     = data_ov024_02203740[i * 8 + 4];
        self->posB[i * 2 + 1] = data_ov024_02203740[i * 8 + 5];
    }
    self->unk_2B4 = 0;
    self->unk_530 = 0.46f;
    self->unk_52C = -1.1999999f;
    return 1;
}
