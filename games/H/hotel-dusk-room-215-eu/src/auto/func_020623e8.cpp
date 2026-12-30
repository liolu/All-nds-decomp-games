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

struct Task {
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

struct Matrix {
    s32 v[4];
};

struct Anim {
    virtual ~Anim();
};

struct Rect {
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
};

struct Screen {
    u8 pad_000[0x7A];
    s16 unk_07A;
};

struct Sound {
    u8 pad_000[0x1D8];
    u8 unk_1D8;
};

struct Dialog {
    u8 pad_000[0x118];
    u8 owner;
    u8 pad_119[3];
    void *font;
    void *file;
    void *data;
    u8 pad_128[4];
    void *unk_12C;
    void *unk_130;
    Anim *anim;
    s32 unk_138;
    s32 unk_13C;
    s32 unk_140;
    s32 unk_144;
    s32 unk_148;
    s32 unk_14C;
    s16 unk_150;
    u8 pad_152[0xE];
    s16 language;
    s16 unk_162;
    s16 unk_164;
    s16 unk_166;
    s16 unk_168;
    s16 kind;
    s16 unk_16C;
    u8 pad_16E[8];
    s16 unk_176;
    u8 pad_178[8];
    Task *task;
    u8 unk_184[0x6C];
    void *unk_1F0;
    u8 unk_1F4;
    u8 pad_1F5[0xBB];
    s16 unk_2B0;
    u8 pad_2B2[2];
    void *unk_2B4;
};

extern "C" {
s32 func_02098a88(void *);
void *func_02004f44(s32);
Anim *func_0205943c(void *);
void func_020653e8(void *, Dialog *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020065bc(void *, s32);
void func_02005fdc(void *, s32);
s32 func_020b6f28(void *);
void func_0204cefc(void *, void *, s32, s32);
void func_020655cc(Dialog *);
s32 func_020b693c(void *, s32);
s32 func_020b68f8(void *, s32);
void func_0204e0fc(void *, s32, s32);
void func_0204d8ec(void *, Anim *);
s32 func_0209dc78(s32);
void func_020d23c0(char *, const char *, ...);
void *func_020085d0(void *, char *, s32, s32);
void *func_020b6a00(void *);
void func_020b6a20(void *, void *);
void func_020b6adc(void *);
void func_020594f8(Anim *, void *, s32, s32);
void func_0209c828(void *, s32);
void func_0209ccc4(void *, Rect *);
void func_0209ccc8(void *, s32);
void func_0209952c(void *, void *);
void func_02050b04(void *, s32, s32, s32);
void func_02065738(Dialog *);
void func_020bddc0(Matrix *);
void func_020c0bf4(volatile u32 *, Matrix *, s32, s32, s32, s32);
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02100ee8[];
extern u8 data_02100e74[];
extern u8 data_02103d5c[];
extern u8 data_02103e78[];
extern u8 data_02102d5c[];
extern u8 data_02103fc4[];
extern Screen data_02102e5c;
extern char data_020f7874[];
extern u8 data_02100cf8[];
extern u8 data_02100ddc[];
extern u8 data_02113694[];
extern Sound data_021012b4;

s32 func_020623e8(Dialog *self, Task *task) {
    Var var;
    char path[0x40];
    Matrix matrix;
    Rect rect;
    s32 mode;

    self->task  = task;
    self->owner = 0;
    if (self->anim != 0) {
        delete self->anim;
        self->anim = 0;
    }
    mode = 0;
    if (task != 0) {
        var = task->get(0x4A);
        if (var.h.type == 1) {
            self->kind = var.h.u.h;
        }
        self->language = func_02098a88(data_02107b98);
        if ((u16) self->kind <= 1) {
            var = task->get(0x2F);
            if (var.h.type == 1) {
                self->unk_162 = var.h.u.h;
            }
            var = task->get(0x30);
            if (var.h.type == 1) {
                self->unk_164 = var.h.u.h;
            }
            var = task->get(0x47);
            if (var.h.type == 1) {
                self->unk_166 = var.h.u.h;
            }
            self->unk_168 = -1;
            var           = task->get(0x48);
            if (var.h.type == 1) {
                self->unk_168 = var.h.u.h;
            }
            var = task->get(0x43);
            if (var.h.type == 10) {
                self->data = var.obj;
            }
            var = task->get(0x62);
            if (var.h.type == 1) {
                mode = var.h.u.h;
            }
            var = task->get(0x78);
            if (var.h.type == 7) {
                self->unk_1F0 = var.h.u.p;
            }
        }
        var = task->get(0x46);
        if (self->anim == 0) {
            void *memory = func_02004f44(0x568);

            if (memory != 0) {
                memory = func_0205943c(memory);
            }
            self->anim = (Anim *) memory;
        }
        var = task->get(0x40);
        if (var.h.type == 10) {
            self->unk_130 = var.obj;
        }
        var = task->get(0x4B);
        if (var.h.type == 10) {
            self->unk_12C = var.obj;
            func_020653e8(var.obj, self);
        }
        var = task->get(0x5D);
        if (var.h.type == 10) {
            self->unk_2B4 = var.obj;
        }
    }
    if (self->kind == 1 && self->unk_176 == 0) {
        func_02082b04(data_0210f110, 0, 0x3F, 2, -16.0f, 1, 0);
    }
    if ((u16) self->kind <= 1) {
        func_020065bc(data_02100ee8, 0);
        func_02005fdc(data_02100e74, 0);
        if (data_02103d5c[0x11A] == 0) {
            self->owner = 1;
            func_0204cefc(data_02102d5c, data_02103fc4, func_020b6f28(data_02103e78), 0);
            func_020655cc(self);
            func_0204e0fc(data_02102d5c, 1,
                          self->kind == 1 ? func_020b693c(self->data, self->unk_162)
                                          : func_020b68f8(self->data, self->unk_162));
            data_02102e5c.unk_07A = 0;
        }
        func_0204d8ec(data_02102d5c, self->anim);
        if (self->file == 0) {
            void *memory;

            func_020d23c0(path, data_020f7874, func_0209dc78(self->language));
            self->file = func_020085d0(data_02100cf8, path, 0, 1);
            memory     = func_02004f44(0x10);
            if (memory != 0) {
                memory = func_020b6a00(memory);
            }
            self->font = memory;
            func_020b6a20(self->font, self->file);
            func_020b6adc(self->font);
        }
        func_020594f8(self->anim, self->font, self->unk_166, self->kind == 1 ? mode : -1);
    }
    self->unk_2B0 = mode;
    rect.left     = 8;
    rect.top      = 8;
    rect.right    = 0xF7;
    rect.bottom   = 0xB7;
    func_0209c828(data_02100ddc, 0);
    func_0209ccc4(data_02100ddc, &rect);
    if (self->kind == 1) {
        func_0209ccc8(data_02100ddc, 4);
    }
    self->unk_14C = 0x94;
    self->unk_138 = 0;
    self->unk_13C = 0;
    self->unk_144 = -1;
    self->unk_16C = 0;
    self->unk_150 = -1;
    self->unk_1F4 = 0;
    func_0209952c(data_02113694, self->unk_184);
    func_02050b04(data_02102d5c, 0, -0x10, 1);
    self->unk_176 = 0;
    func_02065738(self);
    func_020bddc0(&matrix);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020c0bf4((volatile u32 *) 0x04000020, &matrix, 0, 0, 0, 0);
    func_020c0bf4((volatile u32 *) 0x04000030, &matrix, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020c0bf4((volatile u32 *) 0x04001020, &matrix, 0, 0, 0, 0);
    func_020c0bf4((volatile u32 *) 0x04001030, &matrix, 0, 0, 0, 0);
    data_021012b4.unk_1D8 = 0;
    return 1;
}
}
