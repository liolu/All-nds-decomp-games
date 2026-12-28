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
    u8 pad_1F5[0xBF];
    void *unk_2B4;
};

extern "C" {
s32 func_020970d8(void *);
void *func_02004eb0(s32);
Anim *func_02058788(void *);
void func_020644f8(void *, Dialog *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_02006528(void *, s32);
void func_02005f48(void *, s32);
s32 func_020b4f34(void *);
void func_0204c294(void *, void *, s32, s32);
void func_020646dc(Dialog *);
s32 func_020b4960(void *, s32);
s32 func_020b491c(void *, s32);
void func_0204d494(void *, s32, s32);
void func_0204cc84(void *, Anim *);
s32 func_0209c134(s32);
void func_020d0218(char *, const char *, ...);
void *func_0200853c(void *, char *, s32, s32);
void *func_020b4a24(void *);
void func_020b4a44(void *, void *);
void func_020b4b00(void *);
void func_02058844(Anim *, void *, s32, s32);
void func_0209ace4(void *, s32);
void func_0209b180(void *, Rect *);
void func_0209b184(void *, s32);
void func_02097a2c(void *, void *);
void func_0204fe58(void *, s32, s32, s32);
void func_02064848(Dialog *);
void func_020bbd1c(Matrix *);
void func_020beb50(volatile u32 *, Matrix *, s32, s32, s32, s32);
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_020fda08[];
extern u8 data_020fd994[];
extern u8 data_0210087c[];
extern u8 data_02100998[];
extern u8 data_020ff87c[];
extern u8 data_02100ae4[];
extern Screen data_020ff97c;
extern char data_020f5138[];
extern u8 data_020fd818[];
extern u8 data_020fd8fc[];
extern u8 data_0211018c[];
extern Sound data_020fddd4;

s32 func_02061548(Dialog *self, Task *task) {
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
        self->language = func_020970d8(data_021046b8);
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
            void *memory = func_02004eb0(0x568);

            if (memory != 0) {
                memory = func_02058788(memory);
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
            func_020644f8(var.obj, self);
        }
        var = task->get(0x5D);
        if (var.h.type == 10) {
            self->unk_2B4 = var.obj;
        }
    }
    if (self->kind == 1 && self->unk_176 == 0) {
        func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 1, 0);
    }
    if ((u16) self->kind <= 1) {
        func_02006528(data_020fda08, 0);
        func_02005f48(data_020fd994, 0);
        if (data_0210087c[0x11A] == 0) {
            self->owner = 1;
            func_0204c294(data_020ff87c, data_02100ae4, func_020b4f34(data_02100998), 0);
            func_020646dc(self);
            func_0204d494(data_020ff87c, 1,
                          self->kind == 1 ? func_020b4960(self->data, self->unk_162)
                                          : func_020b491c(self->data, self->unk_162));
            data_020ff97c.unk_07A = 0;
        }
        func_0204cc84(data_020ff87c, self->anim);
        if (self->file == 0) {
            void *memory;

            func_020d0218(path, data_020f5138, func_0209c134(self->language));
            self->file = func_0200853c(data_020fd818, path, 0, 1);
            memory     = func_02004eb0(0x10);
            if (memory != 0) {
                memory = func_020b4a24(memory);
            }
            self->font = memory;
            func_020b4a44(self->font, self->file);
            func_020b4b00(self->font);
        }
        func_02058844(self->anim, self->font, self->unk_166, self->kind == 1 ? mode : -1);
    }
    rect.left   = 8;
    rect.top    = 8;
    rect.right  = 0xF7;
    rect.bottom = 0xB7;
    func_0209ace4(data_020fd8fc, 0);
    func_0209b180(data_020fd8fc, &rect);
    if (self->kind == 1) {
        func_0209b184(data_020fd8fc, 4);
    }
    self->unk_14C = 0x93;
    self->unk_138 = 0;
    self->unk_13C = 0;
    self->unk_144 = -1;
    self->unk_16C = 0;
    self->unk_150 = -1;
    self->unk_1F4 = 0;
    func_02097a2c(data_0211018c, self->unk_184);
    func_0204fe58(data_020ff87c, 0, -0x10, 1);
    self->unk_176 = 0;
    func_02064848(self);
    func_020bbd1c(&matrix);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020beb50((volatile u32 *) 0x04000020, &matrix, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04000030, &matrix, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020beb50((volatile u32 *) 0x04001020, &matrix, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04001030, &matrix, 0, 0, 0, 0);
    data_020fddd4.unk_1D8 = 0;
    return 1;
}
}
