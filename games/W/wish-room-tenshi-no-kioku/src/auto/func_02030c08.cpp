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
void func_0200665c(Heap *, s32);
void func_020bc008(Mtx22 *);
void func_020bee3c(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
s32 func_020970e0(void *);
s32 func_020d7870(f32);
void func_020d0504(...);
s32 func_02083240(void *, s32, s16, void *, s32, s32, s32);
s32 func_0208394c(void *, s32, s16, s32, s32);
void *func_02004e98(u32);
Model *func_02038ab8(Model *);
s32 func_020b5248(void *);
void func_0204c744(void *, s32, s32, s32);
void func_0209a0c8(...);
void func_02038b28(Model *, s32, s32, f32);
void func_0204cf14(void *, Model *);
void func_02038d44(Model *, s32);
void func_02038dc0(Model *);
void func_02038a80(void *, f32);
s32 func_020bdd10(void);
void func_020bdf5c(s32);
void func_020c3a6c(s32, u32, void *, u32);
void func_020c28d8(void);
void func_020be1b0(s32);
void func_0208ab74(void *, s32, s32);
void func_0208aaf0(void *, s32, s32);
void func_020bedfc(volatile u32 *, s32, s32);
void func_0209acec(void *, s32);
void func_0209b188(void *, Rect *);
void func_02033504(Chapter *);
void func_02034174(Chapter *);
void func_020341a0(Chapter *);
s32 func_0209c13c(s32);
void *func_02008524(void *, void *, s32, s32);
void func_020b4910(void *, void *);
void func_020b4cd4(void *);
void func_020b4d70(void *, void *);
void func_02031248(Chapter *, s32);
Script *func_02028170(Script *);
s32 func_02028240(Script *, s32, s32, s32, s32);
s32 func_0209c12c(s32);
s32 func_0209c180(s32);
void func_02054cbc(void *, void *);
void func_02033a3c(Chapter *);
void func_020864b0(void *);
void func_02086510(void *, s32);
void func_02085f40(void *);
void func_0204dbfc(void *, s32, s32);
extern Heap data_020fdf08;
extern u8 data_02104738[];
extern u8 data_020edfa4[];
extern u8 *data_020eded4[];
extern u8 data_020fea78[];
extern u8 data_02100fe4[];
extern u8 data_02100e98[];
extern u8 data_020ffd7c[];
extern u8 data_020edfbc[];
extern void *data_020fdbd0;
extern s32 data_020fdbc8;
extern s32 data_020fdbc0;
extern u8 data_02102044[];
extern u8 data_020fddfc[];
extern u8 data_020edfd0[];
extern u8 data_020fdd2c[];
extern u8 data_020edfe8[];
extern u16 data_0211020c;
extern u8 data_020ee000[];
extern u8 data_020fe2d4[];

s32 func_02030c08(Chapter *self, Owner *owner) {
    char path[0x100];
    char name[0x100];
    Mtx22 mtx;
    Var var;
    char file[0x40];
    Rect rect;
    s32 i;
    s32 id;

    func_0200665c(&data_020fdf08, 1);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
    self->owner = owner;
    func_020bc008(&mtx);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020bee3c((volatile u32 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile u32 *) 0x04000030, &mtx, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020bee3c((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
    self->unk_0A = func_020970e0(data_02104738);
    if (owner != 0) {
        var = owner->get(0x2F);
        if (var.h.type == 1) {
            self->unk_0C = var.h.u.h;
        }
        var = owner->get(0x31);
        if (var.h.type == 4) {
            if (func_020d7870(var.h.u.f) == 1) {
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
        func_020d0504(path, data_020edfa4, data_020eded4[i]);
        func_02083240(data_020fea78, 5, i + 0x80, path, 0, 0, 0);
        func_0208394c(data_020fea78, 5, i + 0x80, -1, -1);
    }
    /* checkpoint number before each step, 0x66 to 0x6C; the step of 0x6A is empty */
    data_020fdf08.line = 0x66;
    s32 archive        = (int) data_02100fe4;
    Model *model       = (Model *) func_02004e98(sizeof(Model));
    if (model != 0) {
        model = func_02038ab8(model);
    }
    self->model        = model;
    data_020fdf08.line = 0x67;
    func_0204c744(data_020ffd7c, archive, func_020b5248(data_02100e98), 1);
    data_020fdf08.line = 0x68;
    func_0209a0c8(data_020edfbc, (f64) self->unk_10);
    func_02038b28(self->model, self->unk_0A, self->unk_0C, self->unk_10);
    data_020fdf08.line = 0x69;
    func_0204cf14(data_020ffd7c, self->model);
    data_020fdf08.line = 0x6A;
    data_020fdf08.line = 0x6B;
    func_02038d44(self->model, 0);
    data_020fdf08.line = 0x6C;
    func_02038dc0(self->model);
    if (self->unk_3EC != 0) {
        func_02038a80(self->model->unk_348, self->unk_3F0);
    }
    if (data_020fdbd0 != 0) {
        func_020bdd10();
        func_020bdf5c(2);
        func_020c3a6c(0, 0x06818000, data_020fdbd0, 0x8000);
        func_020c28d8();
        func_020be1b0(3);
    }
    data_020fdbc8      = -1;
    data_020fdbc0      = -1;
    data_020fdf08.line = 0;
    self->result       = 0;
    self->state        = 0;
    self->unk_14       = 0;
    self->unk_108      = 0x93;
    self->unk_10C      = 0;
    self->unk_40       = 0;
    self->unk_32       = -1;
    self->unk_30       = -1;
    self->unk_2C       = 0;
    self->unk_24       = 0;
    func_0208ab74(data_02102044, 0, 1);
    func_0208ab74(data_02102044, 1, 1);
    func_0208aaf0(data_02102044, 0, 0);
    func_0208aaf0(data_02102044, 1, 0);
    func_020bedfc((volatile u32 *) 0x04000050, 0x3F, -0x10);
    func_020bedfc((volatile u32 *) 0x04001050, 0x3F, -0x10);
    rect.left   = 8;
    rect.top    = 8;
    rect.right  = 0xF7;
    rect.bottom = 0xB7;
    func_0209acec(data_020fddfc, 0);
    func_0209b188(data_020fddfc, &rect);
    func_02033504(self);
    func_02034174(self);
    func_020341a0(self);
    id = func_0209c13c(self->unk_0A);
    func_020d0504(file, data_020edfd0, id);
    self->unk_F8 = func_02008524(data_020fdd2c, file, 0, 1);
    func_020d0504(file, data_020edfe8, id);
    self->unk_FC = func_02008524(data_020fdd2c, file, 0, 1);
    if (self->unk_F8 != 0) {
        func_020b4910(self->unk_D4, self->unk_F8);
        func_020b4cd4(self->unk_D4);
    }
    if (self->unk_FC != 0) {
        func_020b4d70(self->unk_E8, self->unk_FC);
    }
    func_02031248(self, 1);
    Script *script = (Script *) func_02004e98(sizeof(Script));
    if (script != 0) {
        script = func_02028170(script);
    }
    self->script = script;
    func_02028240(self->script, 0, 0, 0, 1);
    id = func_0209c12c(data_0211020c);
    func_020d0504(name, data_020ee000, id, func_0209c180(self->unk_0A));
    func_02054cbc(self->script->name, name);
    func_02033a3c(self);
    func_020864b0(data_020fea78);
    func_02086510(data_020fea78, 1);
    func_02085f40(data_020fea78);
    func_0204dbfc(data_020ffd7c, 0, 4);
    func_0204dbfc(data_020ffd7c, 1, 4);
    data_020fe2d4[0x1D8] = 0;
    return 1;
}
}
