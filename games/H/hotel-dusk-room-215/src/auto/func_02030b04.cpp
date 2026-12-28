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
void func_02006674(Heap *, s32);
void func_020bbd1c(Mtx22 *);
void func_020beb50(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
s32 func_020970d8(void *);
s32 func_020d7584(f32);
void func_020d0218(...);
s32 func_02082df0(void *, s32, s16, void *, s32, s32, s32);
s32 func_020834fc(void *, s32, s16, s32, s32);
void *func_02004eb0(u32);
Model *func_020389d0(Model *);
s32 func_020b4f34(void *);
void func_0204c294(void *, s32, s32, s32);
void func_0209a0c0(...);
void func_02038a40(Model *, s32, s32, f32);
void func_0204ca78(void *, Model *);
void func_02038c5c(Model *, s32);
void func_02038cd8(Model *);
void func_02038998(void *, f32);
s32 func_020bda24(void);
void func_020bdc70(s32);
void func_020c3780(s32, u32, void *, u32);
void func_020c25ec(void);
void func_020bdec4(s32);
void func_0208a46c(void *, s32, s32);
void func_0208a3e8(void *, s32, s32);
void func_020beb10(volatile u32 *, s32, s32);
void func_0209ace4(void *, s32);
void func_0209b180(void *, Rect *);
void func_02033400(Chapter *);
void func_02034070(Chapter *);
void func_0203409c(Chapter *);
s32 func_0209c134(s32);
void *func_0200853c(void *, void *, s32, s32);
void func_020b45e4(void *, void *);
void func_020b49a8(void *);
void func_020b4a44(void *, void *);
void func_02031144(Chapter *, s32);
Script *func_02028090(Script *);
s32 func_02028160(Script *, s32, s32, s32, s32);
s32 func_0209c124(s32);
s32 func_0209c178(s32);
void func_0205483c(void *, void *);
void func_02033938(Chapter *);
void func_02086060(void *);
void func_020860c0(void *, s32);
void func_02085af0(void *);
void func_0204d77c(void *, s32, s32);
extern Heap data_020fda08;
extern u8 data_021046b8[];
extern u8 data_020edee4[];
extern u8 *data_020ede14[];
extern u8 data_020fe578[];
extern u8 data_02100ae4[];
extern u8 data_02100998[];
extern u8 data_020ff87c[];
extern u8 data_020edefc[];
extern void *data_020fd6c0;
extern s32 data_020fd6d8;
extern s32 data_02117ee4;
extern u8 data_02101b44[];
extern u8 data_020fd8fc[];
extern u8 data_020edf10[];
extern u8 data_020fd818[];
extern u8 data_020edf28[];
extern u16 data_0211018c;
extern u8 data_020edf40[];
extern u8 data_020fddd4[];

s32 func_02030b04(Chapter *self, Owner *owner) {
    char path[0x100];
    char name[0x100];
    Mtx22 mtx;
    Var var;
    char file[0x40];
    Rect rect;
    s32 i;
    s32 id;

    func_02006674(&data_020fda08, 1);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
    self->owner = owner;
    func_020bbd1c(&mtx);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020beb50((volatile u32 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04000030, &mtx, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020beb50((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
    self->unk_0A = func_020970d8(data_021046b8);
    if (owner != 0) {
        var = owner->get(0x2F);
        if (var.h.type == 1) {
            self->unk_0C = var.h.u.h;
        }
        var = owner->get(0x31);
        if (var.h.type == 4) {
            if (func_020d7584(var.h.u.f) == 1) {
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
        func_020d0218(path, data_020edee4, data_020ede14[i]);
        func_02082df0(data_020fe578, 5, i + 0x80, path, 0, 0, 0);
        func_020834fc(data_020fe578, 5, i + 0x80, -1, -1);
    }
    /* checkpoint number before each step, 0x66 to 0x6C; the step of 0x6A is empty */
    data_020fda08.line = 0x66;
    s32 archive        = (int) data_02100ae4;
    Model *model       = (Model *) func_02004eb0(sizeof(Model));
    if (model != 0) {
        model = func_020389d0(model);
    }
    self->model        = model;
    data_020fda08.line = 0x67;
    func_0204c294(data_020ff87c, archive, func_020b4f34(data_02100998), 1);
    data_020fda08.line = 0x68;
    func_0209a0c0(data_020edefc, (f64) self->unk_10);
    func_02038a40(self->model, self->unk_0A, self->unk_0C, self->unk_10);
    data_020fda08.line = 0x69;
    func_0204ca78(data_020ff87c, self->model);
    data_020fda08.line = 0x6A;
    data_020fda08.line = 0x6B;
    func_02038c5c(self->model, 0);
    data_020fda08.line = 0x6C;
    func_02038cd8(self->model);
    if (self->unk_3EC != 0) {
        func_02038998(self->model->unk_348, self->unk_3F0);
    }
    if (data_020fd6c0 != 0) {
        func_020bda24();
        func_020bdc70(2);
        func_020c3780(0, 0x06818000, data_020fd6c0, 0x8000);
        func_020c25ec();
        func_020bdec4(3);
    }
    data_020fd6d8      = -1;
    data_02117ee4      = -1;
    data_020fda08.line = 0;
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
    func_0208a46c(data_02101b44, 0, 1);
    func_0208a46c(data_02101b44, 1, 1);
    func_0208a3e8(data_02101b44, 0, 0);
    func_0208a3e8(data_02101b44, 1, 0);
    func_020beb10((volatile u32 *) 0x04000050, 0x3F, -0x10);
    func_020beb10((volatile u32 *) 0x04001050, 0x3F, -0x10);
    rect.left   = 8;
    rect.top    = 8;
    rect.right  = 0xF7;
    rect.bottom = 0xB7;
    func_0209ace4(data_020fd8fc, 0);
    func_0209b180(data_020fd8fc, &rect);
    func_02033400(self);
    func_02034070(self);
    func_0203409c(self);
    id = func_0209c134(self->unk_0A);
    func_020d0218(file, data_020edf10, id);
    self->unk_F8 = func_0200853c(data_020fd818, file, 0, 1);
    func_020d0218(file, data_020edf28, id);
    self->unk_FC = func_0200853c(data_020fd818, file, 0, 1);
    if (self->unk_F8 != 0) {
        func_020b45e4(self->unk_D4, self->unk_F8);
        func_020b49a8(self->unk_D4);
    }
    if (self->unk_FC != 0) {
        func_020b4a44(self->unk_E8, self->unk_FC);
    }
    func_02031144(self, 1);
    Script *script = (Script *) func_02004eb0(sizeof(Script));
    if (script != 0) {
        script = func_02028090(script);
    }
    self->script = script;
    func_02028160(self->script, 0, 0, 0, 1);
    id = func_0209c124(data_0211018c);
    func_020d0218(name, data_020edf40, id, func_0209c178(self->unk_0A));
    func_0205483c(self->script->name, name);
    func_02033938(self);
    func_02086060(data_020fe578);
    func_020860c0(data_020fe578, 1);
    func_02085af0(data_020fe578);
    func_0204d77c(data_020ff87c, 0, 4);
    func_0204d77c(data_020ff87c, 1, 4);
    data_020fddd4[0x1D8] = 0;
    return 1;
}
}
