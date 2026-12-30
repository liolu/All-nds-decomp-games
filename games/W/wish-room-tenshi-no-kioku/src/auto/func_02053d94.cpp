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
void func_020c33c8();
void func_020bc008(Matrix *);
void func_020bee3c(volatile u32 *, Matrix *, s32, s32, s32, s32);
s32 func_020989d0(void *);
void func_02006510(void *, s32);
void func_0208ab74(void *, s32, s32);
void func_0208aaf0(void *, s32, s32);
void func_02082800(void *, s32);
void func_020067ac(void *);
s32 func_020b5248(void *);
void func_0204c744(void *, void *, s32, s32);
void func_0204d1b4(void *, void *);
void func_0204cb44(void *);
s32 func_020970e0(void *);
void func_020548f8(Room *, s32, s32);
void func_0205a748(void *);
void func_0205a62c(void *);
extern u8 data_0211020c[];
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
extern u8 data_02100d7c[];
extern Screen data_020ffd7c;
extern u8 data_02100e98[];
extern u8 data_02100fe4[];
extern u8 data_02104738[];
extern u8 data_020fe4b4[];

s32 func_02053d94(Room *self, Task *owner) {
    Matrix matrix;
    Var var;
    u8 *locked;

    func_020c33c8();
    func_020bc008(&matrix);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020bee3c((volatile u32 *) 0x04000020, &matrix, 0, 0, 0, 0);
    func_020bee3c((volatile u32 *) 0x04000030, &matrix, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    if (func_020989d0(data_0211020c) != 1) {
        func_020bee3c((volatile u32 *) 0x04001020, &matrix, 0, 0, 0, 0);
        func_020bee3c((volatile u32 *) 0x04001030, &matrix, 0, 0, 0, 0);
    }
    if (func_020989d0(data_0211020c) != 1) {
        func_02006510(data_020fdf08, 0);
    }
    func_0208ab74(data_02102044, 0, 1);
    func_0208ab74(data_02102044, 1, 1);
    func_0208aaf0(data_02102044, 0, 0);
    func_0208aaf0(data_02102044, 1, 0);
    func_02082800(data_0210bc88, 0);
    func_02082800(data_0210bc88, 1);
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
    locked = &data_02100d7c[0x11A];
    if (*locked != 0) {
        self->unk_1F4 = data_020ffd7c.unk_448;
    }
    var           = owner->get(0x63);
    self->unk_034 = 1;
    self->unk_030 = var.h.u.h;
    self->unk_230 = 0;
    var           = owner->get(0x79);
    if (var.h.type == 10) {
        self->unk_230 = var.obj;
        func_020067ac(data_020fdf08);
    }
    self->unk_234 = 0;
    var           = owner->get(0x46);
    if (var.h.type == 10) {
        self->unk_234 = var.obj;
        func_020067ac(data_020fdf08);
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
        func_0204c744(&data_020ffd7c, data_02100fe4, func_020b5248(data_02100e98), 0);
    }
    func_0204d1b4(&data_020ffd7c, self->unk_1FC);
    self->unk_028 = 0;
    self->unk_038 = -1;
    self->unk_03A = -1;
    self->unk_224 = -1;
    func_0204cb44(&data_020ffd7c);
    func_020548f8(self, self->kind, func_020970e0(data_02104738));
    self->unk_03E = 0;
    self->unk_220 = 0;
    func_0205a748(data_020fe4b4);
    func_0205a62c(data_020fe4b4);
    self->unk_22C = -1;
    self->ready   = 1;
    func_020c33c8();
    return 1;
}
}
