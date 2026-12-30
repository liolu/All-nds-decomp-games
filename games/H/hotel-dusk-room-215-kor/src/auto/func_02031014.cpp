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
void func_0200664c(Heap *, s32);
void func_020bc904(Mtx22 *);
void func_020bfc28(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
s32 func_020989ec(void *);
s32 func_020d79d8(f32);
void func_020d066c(...);
s32 func_02083b10(void *, s32, s16, void *, s32, s32, s32);
s32 func_0208421c(void *, s32, s16, s32, s32);
void *func_02004e88(u32);
Model *func_02038fb4(Model *);
s32 func_020b66d8(void *);
void func_0204cb90(void *, s32, s32, s32);
void func_0209bb68(...);
void func_02039024(Model *, s32, s32, f32);
void func_0204d374(void *, Model *);
void func_02039240(Model *, s32);
void func_020392bc(Model *);
void func_02038f7c(void *, f32);
s32 func_020bf6f4(void);
void func_020bf4bc(s32);
void func_020c3260(s32, u32, void *, u32);
void func_020c2430(void);
void func_020bf0c8(s32);
void func_0208b458(void *, s32, s32);
void func_0208b3d4(void *, s32, s32);
void func_020bfcf4(volatile u32 *, s32, s32);
void func_0209c78c(void *, s32);
void func_0209cc2c(void *, Rect *);
void func_02033910(Chapter *);
void func_02034580(Chapter *);
void func_020345ac(Chapter *);
s32 func_0209dbe0(s32);
void *func_02008514(void *, void *, s32, s32);
void func_020b5d70(void *, void *);
void func_020b6134(void *);
void func_020b61d0(void *, void *);
void func_02031654(Chapter *, s32);
Script *func_02028b08(Script *);
s32 func_02028bd8(Script *, s32, s32, s32, s32);
s32 func_0209dbd0(s32);
s32 func_0209dc24(s32);
void func_02055190(void *, void *);
void func_02033e48(Chapter *);
void func_02086d80(void *);
void func_02086de0(void *, s32);
void func_02086810(void *);
void func_0204e078(void *, s32, s32);
extern Heap data_020fde48;
extern u8 data_02104afc[];
extern u8 data_020ee5fc[];
extern u8 *data_020ee56c[];
extern u8 data_020fe9bc[];
extern u8 data_02100f28[];
extern u8 data_02100ddc[];
extern u8 data_020ffcc0[];
extern u8 data_020ee614[];
extern void *data_020fdb00;
extern s32 data_020fdb18;
extern s32 data_02118350;
extern u8 data_02101f88[];
extern u8 data_020fdd3c[];
extern u8 data_020ee628[];
extern u8 data_020fdc58[];
extern u8 data_020ee640[];
extern u16 data_021105f8;
extern u8 data_020ee658[];
extern u8 data_020fe218[];

s32 func_02031014(Chapter *self, Owner *owner) {
    char path[0x100];
    char name[0x100];
    Mtx22 mtx;
    Var var;
    char file[0x40];
    Rect rect;
    s32 i;
    s32 id;

    func_0200664c(&data_020fde48, 1);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
    self->owner = owner;
    func_020bc904(&mtx);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020bfc28((volatile u32 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020bfc28((volatile u32 *) 0x04000030, &mtx, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020bfc28((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020bfc28((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
    self->unk_0A = func_020989ec(data_02104afc);
    if (owner != 0) {
        var = owner->get(0x2F);
        if (var.h.type == 1) {
            self->unk_0C = var.h.u.h;
        }
        var = owner->get(0x31);
        if (var.h.type == 4) {
            if (func_020d79d8(var.h.u.f) == 1) {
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
        func_020d066c(path, data_020ee5fc, data_020ee56c[i]);
        func_02083b10(data_020fe9bc, 5, i + 0x80, path, 0, 0, 0);
        func_0208421c(data_020fe9bc, 5, i + 0x80, -1, -1);
    }
    /* checkpoint number before each step, 0x66 to 0x6C; the step of 0x6A is empty */
    data_020fde48.line = 0x66;
    s32 archive        = (int) data_02100f28;
    Model *model       = (Model *) func_02004e88(sizeof(Model));
    if (model != 0) {
        model = func_02038fb4(model);
    }
    self->model        = model;
    data_020fde48.line = 0x67;
    func_0204cb90(data_020ffcc0, archive, func_020b66d8(data_02100ddc), 1);
    data_020fde48.line = 0x68;
    func_0209bb68(data_020ee614, (f64) self->unk_10);
    func_02039024(self->model, self->unk_0A, self->unk_0C, self->unk_10);
    data_020fde48.line = 0x69;
    func_0204d374(data_020ffcc0, self->model);
    data_020fde48.line = 0x6A;
    data_020fde48.line = 0x6B;
    func_02039240(self->model, 0);
    data_020fde48.line = 0x6C;
    func_020392bc(self->model);
    if (self->unk_3EC != 0) {
        func_02038f7c(self->model->unk_348, self->unk_3F0);
    }
    if (data_020fdb00 != 0) {
        func_020bf6f4();
        func_020bf4bc(2);
        func_020c3260(0, 0x06818000, data_020fdb00, 0x8000);
        func_020c2430();
        func_020bf0c8(3);
    }
    data_020fdb18      = -1;
    data_02118350      = -1;
    data_020fde48.line = 0;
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
    func_0208b458(data_02101f88, 0, 1);
    func_0208b458(data_02101f88, 1, 1);
    func_0208b3d4(data_02101f88, 0, 0);
    func_0208b3d4(data_02101f88, 1, 0);
    func_020bfcf4((volatile u32 *) 0x04000050, 0x3F, -0x10);
    func_020bfcf4((volatile u32 *) 0x04001050, 0x3F, -0x10);
    rect.left   = 8;
    rect.top    = 8;
    rect.right  = 0xF7;
    rect.bottom = 0xB7;
    func_0209c78c(data_020fdd3c, 0);
    func_0209cc2c(data_020fdd3c, &rect);
    func_02033910(self);
    func_02034580(self);
    func_020345ac(self);
    id = func_0209dbe0(self->unk_0A);
    func_020d066c(file, data_020ee628, id);
    self->unk_F8 = func_02008514(data_020fdc58, file, 0, 1);
    func_020d066c(file, data_020ee640, id);
    self->unk_FC = func_02008514(data_020fdc58, file, 0, 1);
    if (self->unk_F8 != 0) {
        func_020b5d70(self->unk_D4, self->unk_F8);
        func_020b6134(self->unk_D4);
    }
    if (self->unk_FC != 0) {
        func_020b61d0(self->unk_E8, self->unk_FC);
    }
    func_02031654(self, 1);
    Script *script = (Script *) func_02004e88(sizeof(Script));
    if (script != 0) {
        script = func_02028b08(script);
    }
    self->script = script;
    func_02028bd8(self->script, 0, 0, 0, 1);
    id = func_0209dbd0(data_021105f8);
    func_020d066c(name, data_020ee658, id, func_0209dc24(self->unk_0A));
    func_02055190(self->script->name, name);
    func_02033e48(self);
    func_02086d80(data_020fe9bc);
    func_02086de0(data_020fe9bc, 1);
    func_02086810(data_020fe9bc);
    func_0204e078(data_020ffcc0, 0, 4);
    func_0204e078(data_020ffcc0, 1, 4);
    data_020fe218[0x1D8] = 0;
    return 1;
}
}
