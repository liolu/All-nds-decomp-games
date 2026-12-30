#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s16 h;
            s32 i;
            f32 f;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Owner {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

struct Model {
    u8 pad_000[0x348];
    u8 unk_348[0xC8];
};

struct Script {
    u8 pad_000[0x4C];
    u8 name[0x290];
};

struct Chapter {
    u8 pad_00[0xA];
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[2];
    f32 unk_10;
    s32 unk_14;
    s32 result;
    s32 state;
    s16 unk_20;
    u8 pad_22[2];
    s32 unk_24;
    Owner *owner;
    s8 unk_2C;
    u8 pad_2D[3];
    s16 unk_30;
    s16 unk_32;
    u8 pad_34[0xC];
    s32 unk_40;
    u8 pad_44[0x88];
    Model *model;
    Script *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
    u8 pad_100[8];
    s32 unk_108;
    s32 unk_10C;
    u8 pad_110[0x2DC];
    s16 unk_3EC;
    u8 pad_3EE[2];
    f32 unk_3F0;
};

struct Heap {
    u8 pad_00[0x50];
    s32 line;
};

struct Rect {
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
};

struct Mtx22 {
    s32 m[4];
};

extern "C" {
void func_02006708(Heap *, s32);
void func_020bddc0(Mtx22 *);
void func_020c0bf4(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
s32 func_02098a88(void *);
s32 func_020d972c(f32);
void func_020d23c0(...);
s32 func_02084604(void *, s32, s16, void *, s32, s32, s32);
s32 func_02084d10(void *, s32, s16, s32, s32);
void *func_02004f44(u32);
Model *func_02039518(Model *);
s32 func_020b6f28(void *);
void func_0204cefc(void *, s32, s32, s32);
void func_0209bc04(...);
void func_02039588(Model *, s32, s32, f32);
void func_0204d6e0(void *, Model *);
void func_020397a4(Model *, s32);
void func_02039820(Model *);
void func_020394e0(void *, f32);
s32 func_020bfac8(void);
void func_020bfd14(s32);
void func_020c5928(s32, u32, void *, u32);
void func_020c4690(void);
void func_020bff68(s32);
void func_0208bc80(void *, s32, s32);
void func_0208bbfc(void *, s32, s32);
void func_020c0bb4(volatile u32 *, s32, s32);
void func_0209c828(void *, s32);
void func_0209ccc4(void *, Rect *);
void func_02033f44(Chapter *);
void func_02034bb4(Chapter *);
void func_02034be0(Chapter *);
s32 func_0209dc78(s32);
void *func_020085d0(void *, void *, s32, s32);
void func_020b65c0(void *, void *);
void func_020b6984(void *);
void func_020b6a20(void *, void *);
void func_02031c88(Chapter *, s32);
Script *func_0202912c(Script *);
s32 func_020291fc(Script *, s32, s32, s32, s32);
s32 func_0209dc68(s32);
s32 func_0209dcbc(s32);
void func_020554f4(void *, void *);
void func_0203447c(Chapter *);
void func_02087874(void *);
void func_020878d4(void *, s32);
void func_02087304(void *);
void func_0204e3e4(void *, s32, s32);
extern Heap data_02100ee8;
extern u8 data_02107b98[];
extern u8 data_020f0478[];
extern u8 *data_020f03a8[];
extern u8 data_02101a58[];
extern u8 data_02103fc4[];
extern u8 data_02103e78[];
extern u8 data_02102d5c[];
extern u8 data_020f0490[];
extern void *data_02100ba0;
extern s32 data_02100bb8;
extern s32 data_0211b3ec;
extern u8 data_02105024[];
extern u8 data_02100ddc[];
extern u8 data_020f04a4[];
extern u8 data_02100cf8[];
extern u8 data_020f04bc[];
extern u16 data_02113694;
extern u8 data_020f04d4[];
extern u8 data_021012b4[];

s32 func_02031648(Chapter *self, Owner *owner) {
    char path[0x100];
    char name[0x100];
    Mtx22 mtx;
    Var var;
    char file[0x40];
    Rect rect;
    s32 i;
    s32 id;

    func_02006708(&data_02100ee8, 1);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
    self->owner = owner;
    func_020bddc0(&mtx);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020c0bf4((volatile u32 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile u32 *) 0x04000030, &mtx, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020c0bf4((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
    self->unk_0A = func_02098a88(data_02107b98);
    if (owner != 0) {
        var = owner->get(0x2F);
        if (var.h.type == 1) {
            self->unk_0C = var.h.u.h;
        }
        var = owner->get(0x31);
        if (var.h.type == 4) {
            if (func_020d972c(var.h.u.f) == 1) {
                self->unk_10 = 0.0f;
            } else {
                self->unk_10 = var.h.u.f;
            }
        }
        var = owner->get(0x40);
        if (var.h.type == 0xA) {
            self->script = (Script *) var.obj;
        }
    }
    for (i = 0; i < 2; i++) {
        func_020d23c0(path, data_020f0478, data_020f03a8[i]);
        func_02084604(data_02101a58, 5, i + 0x80, path, 0, 0, 0);
        func_02084d10(data_02101a58, 5, i + 0x80, -1, -1);
    }
    /* checkpoint number before each step, 0x66 to 0x6C; the step of 0x6A is empty */
    data_02100ee8.line = 0x66;
    s32 archive        = (int) data_02103fc4;
    Model *model       = (Model *) func_02004f44(sizeof(Model));
    if (model != 0) {
        model = func_02039518(model);
    }
    self->model        = model;
    data_02100ee8.line = 0x67;
    func_0204cefc(data_02102d5c, archive, func_020b6f28(data_02103e78), 1);
    data_02100ee8.line = 0x68;
    func_0209bc04(data_020f0490, (f64) self->unk_10);
    func_02039588(self->model, self->unk_0A, self->unk_0C, self->unk_10);
    data_02100ee8.line = 0x69;
    func_0204d6e0(data_02102d5c, self->model);
    data_02100ee8.line = 0x6A;
    data_02100ee8.line = 0x6B;
    func_020397a4(self->model, 0);
    data_02100ee8.line = 0x6C;
    func_02039820(self->model);
    if (self->unk_3EC != 0) {
        func_020394e0(self->model->unk_348, self->unk_3F0);
    }
    if (data_02100ba0 != 0) {
        func_020bfac8();
        func_020bfd14(2);
        func_020c5928(0, 0x06818000, data_02100ba0, 0x8000);
        func_020c4690();
        func_020bff68(3);
    }
    data_02100bb8      = -1;
    data_0211b3ec      = -1;
    data_02100ee8.line = 0;
    self->result       = 0;
    self->state        = 0;
    self->unk_14       = 0;
    self->unk_108      = 0x94;
    self->unk_10C      = 0;
    self->unk_40       = 0;
    self->unk_32       = -1;
    self->unk_30       = -1;
    self->unk_2C       = 0;
    self->unk_24       = 0;
    func_0208bc80(data_02105024, 0, 1);
    func_0208bc80(data_02105024, 1, 1);
    func_0208bbfc(data_02105024, 0, 0);
    func_0208bbfc(data_02105024, 1, 0);
    func_020c0bb4((volatile u32 *) 0x04000050, 0x3F, -0x10);
    func_020c0bb4((volatile u32 *) 0x04001050, 0x3F, -0x10);
    rect.left   = 8;
    rect.top    = 8;
    rect.right  = 0xF7;
    rect.bottom = 0xB7;
    func_0209c828(data_02100ddc, 0);
    func_0209ccc4(data_02100ddc, &rect);
    func_02033f44(self);
    func_02034bb4(self);
    func_02034be0(self);
    id = func_0209dc78(self->unk_0A);
    func_020d23c0(file, data_020f04a4, id);
    self->unk_F8 = func_020085d0(data_02100cf8, file, 0, 1);
    func_020d23c0(file, data_020f04bc, id);
    self->unk_FC = func_020085d0(data_02100cf8, file, 0, 1);
    if (self->unk_F8 != 0) {
        func_020b65c0(self->unk_D4, self->unk_F8);
        func_020b6984(self->unk_D4);
    }
    if (self->unk_FC != 0) {
        func_020b6a20(self->unk_E8, self->unk_FC);
    }
    func_02031c88(self, 1);
    Script *script = (Script *) func_02004f44(sizeof(Script));
    if (script != 0) {
        script = func_0202912c(script);
    }
    self->script = script;
    func_020291fc(self->script, 0, 0, 0, 1);
    id = func_0209dc68(data_02113694);
    func_020d23c0(name, data_020f04d4, id, func_0209dcbc(self->unk_0A));
    func_020554f4(self->script->name, name);
    func_0203447c(self);
    func_02087874(data_02101a58);
    func_020878d4(data_02101a58, 1);
    func_02087304(data_02101a58);
    func_0204e3e4(data_02102d5c, 0, 4);
    func_0204e3e4(data_02102d5c, 1, 4);
    data_021012b4[0x1D8] = 0;
    return 1;
}
}
