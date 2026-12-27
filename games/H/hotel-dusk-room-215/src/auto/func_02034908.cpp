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

struct Self {
    void *vtable;
    s32 unk_04;
    s16 state;
    s16 unk_0A;
    s16 *flag;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    void *unk_20;
    u8 unk_24[0x24];
    void *unk_48;
    s32 unk_4C;
    s16 unk_50;
    s16 unk_52;
    u8 unk_54[0x10];
    void *unk_64;
};

struct Mtx22 {
    s32 m[4];
};

extern "C" {
void func_02034ef4(...);
s32 func_020b537c(...);
s32 func_020b53ec(...);
s32 func_0209c134(...);
void func_020d0218(...);
void *func_0200853c(...);
void func_020b45e4(...);
void func_020b49a8(...);
s32 func_020b4894(...);
s32 func_020b48d8(...);
void func_020bbd1c(...);
void func_020beb50(...);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
extern u8 data_021009a8[];
extern u8 data_020ee130[];
extern u8 data_020fd818[];
extern u8 data_0210bc08[];

s32 func_02034908(Self *self, Task *owner) {
    Var var;
    s8 name[0x40];
    Mtx22 mtx;
    s32 table;
    s32 id;

    self->flag = 0;
    if (owner != 0) {
        var = owner->get(0x61);
        if (var.h.type == 7) {
            self->flag  = (s16 *) var.h.u.p;
            *self->flag = 0;
        }
        var = owner->get(0x5F);
        if (var.h.type == 1) {
            self->unk_12 = var.h.u.h;
        }
        var = owner->get(0x60);
        if (var.h.type == 1) {
            self->unk_14 = var.h.u.h;
        }
        var = owner->get(0x40);
        if (var.h.type == 0xA) {
            self->unk_20 = var.obj;
        }
        var = owner->get(0x5D);
        if (var.h.type == 0xA) {
            self->unk_64 = var.obj;
        }
    }
    func_02034ef4(self->unk_54, self->unk_12, self->unk_14);
    table        = (int) data_021009a8;
    id           = func_020b537c(table, self->unk_12, self->unk_14);
    self->unk_1C = func_020b53ec(table, self->unk_12, self->unk_14, 1);
    self->unk_1E = func_020b53ec(table, self->unk_12, self->unk_14, 0);
    func_020d0218(name, data_020ee130, func_0209c134(self->unk_12));
    self->unk_48 = func_0200853c(data_020fd818, name, 0, 1);
    if (self->unk_48 != 0) {
        func_020b45e4(self->unk_24, self->unk_48);
        func_020b49a8(self->unk_24);
        self->unk_18 = func_020b4894(self->unk_24, id);
        self->unk_1A = func_020b48d8(self->unk_24, id);
    }
    self->unk_50 = id;
    func_020bbd1c(&mtx);
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    func_020beb50((volatile u32 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04000030, &mtx, 0, 0, 0, 0);
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    func_020beb50((volatile u32 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile u32 *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 1, 0);
    func_020812f0(data_0210bc08, 1, 0x3F, 2, -16.0f, 1, 0);
    self->state = 0;
    return 1;
}
}
