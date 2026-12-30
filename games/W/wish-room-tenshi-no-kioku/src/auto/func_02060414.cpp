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
char **func_0205553c(...);
void func_0205aaa8(...);
void func_0200a798(...);
void func_0200a7bc(...);
void func_02080304(...);
void func_02089d8c(...);
void func_02089f38(...);
void func_0208a40c(...);
void func_0208dd4c(...);
void func_0208de04(...);
s32 func_020989d0(...);
void func_020b3a2c(...);
void func_020b3bc0(...);
void func_020b3bf0(...);
void func_020b3c28(...);
extern Items data_020fde40;
extern Sprites data_020fe2d4;
extern Sound data_020fe4b4;
extern u8 data_020fe758[];
extern u8 data_020ff148[];
extern Pointer data_020ffe7c;
extern Strings data_02100e98;
extern u8 data_02102044[];
extern u8 data_021077c0[];
extern u8 data_0211020c[];

s32 func_02060414(Notebook *self, Task *task) {
    s16 *flag = 0;
    Var var;

    if (task != NULL) {
        var = task->get(-1);
        if (var.h.type == 1) {
            self->started = 1;
        }
        var = task->get(0x40);
        if (var.h.type == 10) {
            self->names = func_0205553c(var.object + 0x4C);
        }
        self->texts = data_02100e98.texts;
        self->extra = data_020fde40.texts;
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
        func_0208dd4c(data_021077c0, 0x32, self->slot);
        func_0208de04(data_021077c0, 0x32, self->slot);
        self->slot = func_020989d0(data_0211020c) == 1 ? 1 : 0;
        func_0208dd4c(data_021077c0, 13, self->slot);
        func_0208de04(data_021077c0, 13, self->slot);
        func_0200a7bc(data_020ff148);
        func_0208a40c(data_02102044);
        func_02089f38(data_02102044);
        func_0200a798(data_020ff148);
        func_02089d8c(data_02102044, 0x100, 0x80, 1);
        func_02080304(data_020fe758, 1);
        func_020b3a2c(&data_020fe2d4, self->slot, 4, 0);
        func_020b3bc0(&data_020fe2d4, 7);
        func_020b3bf0(&data_020fe2d4, 8);
        func_020b3c28(&data_020fe2d4);
        data_020ffe7c.x = 0;
        data_020ffe7c.y = 0;
        self->volume    = data_020fe4b4.volume;
        self->pan       = data_020fe4b4.pan;
        func_0205aaa8(&data_020fe4b4, 0);
        func_0205aaa8(&data_020fe4b4, 1);
    }
    data_020fe2d4.enabled = 0;
    return 1;
}
}
