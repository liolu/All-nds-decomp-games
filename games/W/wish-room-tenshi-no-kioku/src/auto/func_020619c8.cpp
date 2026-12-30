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
s32 func_020970e0(void *);
void *func_02004e98(s32);
Anim *func_02058c08(void *);
void func_020649ac(void *, Dialog *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_02006510(void *, s32);
void func_02005f30(void *, s32);
s32 func_020b5248(void *);
void func_0204c744(void *, void *, s32, s32);
void func_02064b90(Dialog *);
s32 func_020b4c8c(void *, s32);
s32 func_020b4c48(void *, s32);
void func_0204d914(void *, s32, s32);
void func_0204d120(void *, Anim *);
s32 func_0209c13c(s32);
void func_020d0504(char *, const char *, ...);
void *func_02008524(void *, char *, s32, s32);
void *func_020b4d50(void *);
void func_020b4d70(void *, void *);
void func_020b4e2c(void *);
void func_02058cc4(Anim *, void *, s32, s32);
void func_0209acec(void *, s32);
void func_0209b188(void *, Rect *);
void func_0209b18c(void *, s32);
void func_02097a34(void *, void *);
void func_020502d8(void *, s32, s32, s32);
void func_02064cfc(Dialog *);
void func_020bc008(Matrix *);
void func_020bee3c(volatile u32 *, Matrix *, s32, s32, s32, s32);
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_020fdf08[];
extern u8 data_020fde94[];
extern u8 data_02100d7c[];
extern u8 data_02100e98[];
extern u8 data_020ffd7c[];
extern u8 data_02100fe4[];
extern Screen data_020ffe7c;
extern char data_020f4e7c[];
extern u8 data_020fdd2c[];
extern u8 data_020fddfc[];
extern u8 data_0211020c[];
extern Sound data_020fe2d4;

s32 func_020619c8(Dialog *self, Task *task) {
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
        self->language = func_020970e0(data_02104738);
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
            void *memory = func_02004e98(0x568);

            if (memory != 0) {
                memory = func_02058c08(memory);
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
            func_020649ac(var.obj, self);
        }
        var = task->get(0x5D);
        if (var.h.type == 10) {
            self->unk_2B4 = var.obj;
        }
    }
    if (self->kind == 1 && self->unk_176 == 0) {
        func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 1, 0);
    }
    if ((u16) self->kind <= 1) {
        func_02006510(data_020fdf08, 0);
        func_02005f30(data_020fde94, 0);
        if (data_02100d7c[0x11A] == 0) {
            self->owner = 1;
            func_0204c744(data_020ffd7c, data_02100fe4, func_020b5248(data_02100e98), 0);
            func_02064b90(self);
            func_0204d914(data_020ffd7c, 1,
                          self->kind == 1 ? func_020b4c8c(self->data, self->unk_162)
                                          : func_020b4c48(self->data, self->unk_162));
            data_020ffe7c.unk_07A = 0;
        }
        func_0204d120(data_020ffd7c, self->anim);
        if (self->file == 0) {
            void *memory;

            func_020d0504(path, data_020f4e7c, func_0209c13c(self->language));
            self->file = func_02008524(data_020fdd2c, path, 0, 1);
            memory     = func_02004e98(0x10);
            if (memory != 0) {
                memory = func_020b4d50(memory);
            }
            self->font = memory;
            func_020b4d70(self->font, self->file);
            func_020b4e2c(self->font);
        }
        func_02058cc4(self->anim, self->font, self->unk_166, self->kind == 1 ? mode : -1);
    }
    self->unk_2B0 = mode;
    rect.left     = 8;
    rect.top      = 8;
    rect.right    = 0xF7;
    rect.bottom   = 0xB7;
    func_0209acec(data_020fddfc, 0);
    func_0209b188(data_020fddfc, &rect);
    if (self->kind == 1) {
        func_0209b18c(data_020fddfc, 4);
    }
    self->unk_14C = 0x93;
    self->unk_138 = 0;
    self->unk_13C = 0;
    self->unk_144 = -1;
    self->unk_16C = 0;
    self->unk_150 = -1;
    self->unk_1F4 = 0;
    func_02097a34(data_0211020c, self->unk_184);
    func_020502d8(data_020ffd7c, 0, -0x10, 1);
    self->unk_176 = 0;
    func_02064cfc(self);
    func_020bc008(&matrix);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020bee3c((volatile u32 *) 0x04000020, &matrix, 0, 0, 0, 0);
    func_020bee3c((volatile u32 *) 0x04000030, &matrix, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020bee3c((volatile u32 *) 0x04001020, &matrix, 0, 0, 0, 0);
    func_020bee3c((volatile u32 *) 0x04001030, &matrix, 0, 0, 0, 0);
    data_020fe2d4.unk_1D8 = 0;
    return 1;
}
}
