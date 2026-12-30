#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s32 number;
            s16 *flag;
        } u;
    } h;
    u8 *object;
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

struct Notebook {
    u8 pad_0[0x24];
    u8 started;
    u8 pad_25;
    s16 slot;
    u8 pad_28[0x3028];
    u8 volume;
    u8 pan;
    u8 pad_3052[0x44];
    u8 closed;
    u8 pad_3097[0xD];
    char **names;
    char **texts;
    char **extra;
};

struct Strings {
    u8 pad_0[0x598];
    char **texts;
};

struct Items {
    u8 pad_0[0x44];
    char **texts;
};

struct Sprites {
    u8 pad_0[0x1D8];
    u8 enabled;
};

struct Pointer {
    u8 pad_0[0x7A];
    s16 x;
    s16 y;
};

struct Sound {
    u8 pad_0[0x1FE];
    u8 volume;
    u8 pan;
};

extern "C" {
char **func_02055d74(...);
void func_0205b2dc(...);
void func_0200a844(...);
void func_0200a868(...);
void func_020816c8(...);
void func_0208b150(...);
void func_0208b340(...);
void func_0208b89c(...);
void func_0208f5c4(...);
void func_0208f67c(...);
s32 func_0209a50c(...);
void func_020b56dc(...);
void func_020b5870(...);
void func_020b58a0(...);
void func_020b58d8(...);
extern Items data_02100e20;
extern Sprites data_021012b4;
extern Sound data_02101494;
extern u8 data_02101738[];
extern u8 data_02102128[];
extern Pointer data_02102e5c;
extern Strings data_02103e78;
extern u8 data_02105024[];
extern u8 data_0210ac48[];
extern u8 data_02113694[];

s32 func_02060d1c(Notebook *self, Task *task) {
    s16 *flag = 0;
    Var var;

    if (task != NULL) {
        var = task->get(-1);
        if (var.h.type == 1) {
            self->started = 1;
        }
        var = task->get(0x40);
        if (var.h.type == 10) {
            self->names = func_02055d74(var.object + 0x4C);
        }
        self->texts = data_02103e78.texts;
        self->extra = data_02100e20.texts;
        var         = task->get(0x75);
        if (var.h.type == 7) {
            flag = var.h.u.flag;
        }
    }
    if (self->names == NULL) {
        *flag        = 1;
        self->closed = 1;
    }
    if (self->closed == 0) {
        func_0208f5c4(data_0210ac48, 0x32, self->slot);
        func_0208f67c(data_0210ac48, 0x32, self->slot);
        self->slot = func_0209a50c(data_02113694) == 1 ? 1 : 0;
        func_0208f5c4(data_0210ac48, 13, self->slot);
        func_0208f67c(data_0210ac48, 13, self->slot);
        func_0200a868(data_02102128);
        func_0208b89c(data_02105024);
        func_0208b340(data_02105024);
        func_0200a844(data_02102128);
        func_0208b150(data_02105024, 0x100, 0x80, 1);
        func_020816c8(data_02101738, 1);
        func_020b56dc(&data_021012b4, self->slot, 4, 0);
        func_020b5870(&data_021012b4, 7);
        func_020b58a0(&data_021012b4, 8);
        func_020b58d8(&data_021012b4);
        data_02102e5c.x = 0;
        data_02102e5c.y = 0;
        self->volume    = data_02101494.volume;
        self->pan       = data_02101494.pan;
        func_0205b2dc(&data_02101494, 0);
        func_0205b2dc(&data_02101494, 1);
    }
    data_021012b4.enabled = 0;
    return 1;
}
}
