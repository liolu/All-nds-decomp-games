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
s32 func_020989ec(void *);
void *func_02004e88(s32);
Anim *func_020590e0(void *);
void func_020650c0(void *, Dialog *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_02006500(void *, s32);
void func_02005f20(void *, s32);
s32 func_020b66d8(void *);
void func_0204cb90(void *, void *, s32, s32);
void func_020652a4(Dialog *);
s32 func_020b60ec(void *, s32);
s32 func_020b60a8(void *, s32);
void func_0204dd90(void *, s32, s32);
void func_0204d580(void *, Anim *);
s32 func_0209dbe0(s32);
void func_020d066c(char *, const char *, ...);
void *func_02008514(void *, char *, s32, s32);
void *func_020b61b0(void *);
void func_020b61d0(void *, void *);
void func_020b628c(void *);
void func_0205919c(Anim *, void *, s32, s32);
void func_0209c78c(void *, s32);
void func_0209cc2c(void *, Rect *);
void func_0209cc30(void *, s32);
void func_02099490(void *, void *);
void func_020507a0(void *, s32, s32, s32);
void func_02065410(Dialog *);
void func_020bc904(Matrix *);
void func_020bfc28(volatile u32 *, Matrix *, s32, s32, s32, s32);
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_020fde48[];
extern u8 data_020fddd4[];
extern u8 data_02100cc0[];
extern u8 data_02100ddc[];
extern u8 data_020ffcc0[];
extern u8 data_02100f28[];
extern Screen data_020ffdc0;
extern char data_020f530c[];
extern u8 data_020fdc58[];
extern u8 data_020fdd3c[];
extern u8 data_021105f8[];
extern Sound data_020fe218;

s32 func_020620c0(Dialog *self, Task *task) {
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
        self->language = func_020989ec(data_02104afc);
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
            void *memory = func_02004e88(0x568);

            if (memory != 0) {
                memory = func_020590e0(memory);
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
            func_020650c0(var.obj, self);
        }
        var = task->get(0x5D);
        if (var.h.type == 10) {
            self->unk_2B4 = var.obj;
        }
    }
    if (self->kind == 1 && self->unk_176 == 0) {
        func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 1, 0);
    }
    if ((u16) self->kind <= 1) {
        func_02006500(data_020fde48, 0);
        func_02005f20(data_020fddd4, 0);
        if (data_02100cc0[0x11A] == 0) {
            self->owner = 1;
            func_0204cb90(data_020ffcc0, data_02100f28, func_020b66d8(data_02100ddc), 0);
            func_020652a4(self);
            func_0204dd90(data_020ffcc0, 1,
                          self->kind == 1 ? func_020b60ec(self->data, self->unk_162)
                                          : func_020b60a8(self->data, self->unk_162));
            data_020ffdc0.unk_07A = 0;
        }
        func_0204d580(data_020ffcc0, self->anim);
        if (self->file == 0) {
            void *memory;

            func_020d066c(path, data_020f530c, func_0209dbe0(self->language));
            self->file = func_02008514(data_020fdc58, path, 0, 1);
            memory     = func_02004e88(0x10);
            if (memory != 0) {
                memory = func_020b61b0(memory);
            }
            self->font = memory;
            func_020b61d0(self->font, self->file);
            func_020b628c(self->font);
        }
        func_0205919c(self->anim, self->font, self->unk_166, self->kind == 1 ? mode : -1);
    }
    self->unk_2B0 = mode;
    rect.left     = 8;
    rect.top      = 8;
    rect.right    = 0xF7;
    rect.bottom   = 0xB7;
    func_0209c78c(data_020fdd3c, 0);
    func_0209cc2c(data_020fdd3c, &rect);
    if (self->kind == 1) {
        func_0209cc30(data_020fdd3c, 4);
    }
    self->unk_14C = 0x94;
    self->unk_138 = 0;
    self->unk_13C = 0;
    self->unk_144 = -1;
    self->unk_16C = 0;
    self->unk_150 = -1;
    self->unk_1F4 = 0;
    func_02099490(data_021105f8, self->unk_184);
    func_020507a0(data_020ffcc0, 0, -0x10, 1);
    self->unk_176 = 0;
    func_02065410(self);
    func_020bc904(&matrix);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020bfc28((volatile u32 *) 0x04000020, &matrix, 0, 0, 0, 0);
    func_020bfc28((volatile u32 *) 0x04000030, &matrix, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020bfc28((volatile u32 *) 0x04001020, &matrix, 0, 0, 0, 0);
    func_020bfc28((volatile u32 *) 0x04001030, &matrix, 0, 0, 0, 0);
    data_020fe218.unk_1D8 = 0;
    return 1;
}
}
