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

struct Screen {
    u8 pad_000[0x448];
    s32 unk_448;
};

struct Room {
    u8 pad_000[0x14];
    u8 ready;
    u8 pad_015[5];
    u8 option;
    u8 pad_01B[1];
    s32 unk_01C;
    s32 kind;
    s32 unk_024;
    s32 unk_028;
    s32 unk_02C;
    s32 unk_030;
    s32 unk_034;
    s16 unk_038;
    s16 unk_03A;
    u8 owner;
    u8 pad_03D[1];
    s16 unk_03E;
    u8 pad_040[0x1B4];
    s32 unk_1F4;
    u8 *data;
    void *unk_1FC;
    u8 *table;
    u8 pad_204[0x1C];
    s16 unk_220;
    u8 pad_222[2];
    s32 unk_224;
    u8 pad_228[4];
    s16 unk_22C;
    u8 pad_22E[2];
    void *unk_230;
    void *unk_234;
    s16 *result;
};

extern "C" {
void func_020c30dc();
void func_020bbd1c(Matrix *);
void func_020beb50(volatile u32 *, Matrix *, s32, s32, s32, s32);
s32 func_020989c8(void *);
void func_02006528(void *, s32);
void func_0208a46c(void *, s32, s32);
void func_0208a3e8(void *, s32, s32);
void func_020823b0(void *, s32);
void func_020067c4(void *);
s32 func_020b4f34(void *);
void func_0204c294(void *, void *, s32, s32);
void func_0204cd18(void *, void *);
void func_0204c694(void *);
s32 func_020970d8(void *);
void func_02054478(Room *, s32, s32);
void func_0205a2c8(void *);
void func_0205a1ac(void *);
extern u8 data_0211018c[];
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];
extern u8 data_0210087c[];
extern Screen data_020ff87c;
extern u8 data_02100998[];
extern u8 data_02100ae4[];
extern u8 data_021046b8[];
extern u8 data_020fdfb4[];

s32 func_02053914(Room *self, Task *owner) {
    Matrix matrix;
    Var var;
    u8 *locked;

    func_020c30dc();
    func_020bbd1c(&matrix);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020beb50((volatile u32 *) 0x04000020, &matrix, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04000030, &matrix, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    if (func_020989c8(data_0211018c) != 1) {
        func_020beb50((volatile u32 *) 0x04001020, &matrix, 0, 0, 0, 0);
        func_020beb50((volatile u32 *) 0x04001030, &matrix, 0, 0, 0, 0);
    }
    if (func_020989c8(data_0211018c) != 1) {
        func_02006528(data_020fda08, 0);
    }
    func_0208a46c(data_02101b44, 0, 1);
    func_0208a46c(data_02101b44, 1, 1);
    func_0208a3e8(data_02101b44, 0, 0);
    func_0208a3e8(data_02101b44, 1, 0);
    func_020823b0(data_0210bc08, 0);
    func_020823b0(data_0210bc08, 1);
    var           = owner->get(0x5A);
    self->unk_024 = var.h.u.h;
    var           = owner->get(0x57);
    self->unk_01C = var.h.u.h;
    self->unk_1FC = 0;
    var           = owner->get(0x5D);
    if (var.h.type == 10) {
        self->unk_1FC = var.obj;
    }
    var        = owner->get(0x58);
    self->kind = var.h.u.h;
    var        = owner->get(0x40);
    if (var.h.type == 10) {
        self->data  = (u8 *) var.obj;
        self->table = (u8 *) var.obj + 0x4C;
    }
    var = owner->get(0x77);
    if (var.h.type == 1) {
        self->option = var.h.u.h != 0;
    }
    locked = &data_0210087c[0x11A];
    if (*locked != 0) {
        self->unk_1F4 = data_020ff87c.unk_448;
    }
    var           = owner->get(0x63);
    self->unk_034 = 1;
    self->unk_030 = var.h.u.h;
    self->unk_230 = 0;
    var           = owner->get(0x79);
    if (var.h.type == 10) {
        self->unk_230 = var.obj;
        func_020067c4(data_020fda08);
    }
    self->unk_234 = 0;
    var           = owner->get(0x46);
    if (var.h.type == 10) {
        self->unk_234 = var.obj;
        func_020067c4(data_020fda08);
    }
    var = owner->get(0x7A);
    if (var.h.type == 7) {
        self->result = (s16 *) var.h.u.p;
        if (self->result != 0) {
            *self->result = 0;
        }
    }
    if (*locked != 0) {
        self->owner = 0;
    } else {
        self->owner = 1;
        func_0204c294(&data_020ff87c, data_02100ae4, func_020b4f34(data_02100998), 0);
    }
    func_0204cd18(&data_020ff87c, self->unk_1FC);
    self->unk_028 = 0;
    self->unk_038 = -1;
    self->unk_03A = -1;
    self->unk_224 = -1;
    func_0204c694(&data_020ff87c);
    func_02054478(self, self->kind, func_020970d8(data_021046b8));
    self->unk_03E = 0;
    self->unk_220 = 0;
    func_0205a2c8(data_020fdfb4);
    func_0205a1ac(data_020fdfb4);
    self->unk_22C = -1;
    self->ready   = 1;
    func_020c30dc();
    return 1;
}
}
