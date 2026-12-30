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
char **func_02055a10(...);
void func_0205af80(...);
void func_0200a718(...);
void func_0200a73c(...);
void func_02080bd4(...);
void func_0208a65c(...);
void func_0208a84c(...);
void func_0208ada4(...);
void func_0208f618(...);
void func_0208f6d0(...);
s32 func_0209a470(...);
void func_020b4e8c(...);
void func_020b5020(...);
void func_020b5050(...);
void func_020b5088(...);
extern Items data_020fdd80;
extern Sprites data_020fe218;
extern Sound data_020fe3f8;
extern u8 data_020fe69c[];
extern u8 data_020ff08c[];
extern Pointer data_020ffdc0;
extern Strings data_02100ddc;
extern u8 data_02101f88[];
extern u8 data_02107bac[];
extern u8 data_021105f8[];

s32 func_020609d4(Notebook *self, Task *task) {
    s16 *flag = 0;
    Var var;

    if (task != NULL) {
        var = task->get(-1);
        if (var.h.type == 1) {
            self->started = 1;
        }
        var = task->get(0x40);
        if (var.h.type == 10) {
            self->names = func_02055a10(var.object + 0x4C);
        }
        self->texts = data_02100ddc.texts;
        self->extra = data_020fdd80.texts;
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
        func_0208f618(data_02107bac, 0x32, self->slot);
        func_0208f6d0(data_02107bac, 0x32, self->slot);
        self->slot = func_0209a470(data_021105f8) == 1 ? 1 : 0;
        func_0208f618(data_02107bac, 13, self->slot);
        func_0208f6d0(data_02107bac, 13, self->slot);
        func_0200a73c(data_020ff08c);
        func_0208ada4(data_02101f88);
        func_0208a84c(data_02101f88);
        func_0200a718(data_020ff08c);
        func_0208a65c(data_02101f88, 0x100, 0x80, 1);
        func_02080bd4(data_020fe69c, 1);
        func_020b4e8c(&data_020fe218, self->slot, 4, 0);
        func_020b5020(&data_020fe218, 7);
        func_020b5050(&data_020fe218, 8);
        func_020b5088(&data_020fe218);
        data_020ffdc0.x = 0;
        data_020ffdc0.y = 0;
        self->volume    = data_020fe3f8.volume;
        self->pan       = data_020fe3f8.pan;
        func_0205af80(&data_020fe3f8, 0);
        func_0205af80(&data_020fe3f8, 1);
    }
    data_020fe218.enabled = 0;
    return 1;
}
}
