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
char **func_020550bc(...);
void func_0205a628(...);
void func_0200a77c(...);
void func_0200a7a0(...);
void func_0207feb4(...);
void func_0208993c(...);
void func_02089b2c(...);
void func_0208a088(...);
void func_0208dc80(...);
void func_0208dd38(...);
s32 func_020989c8(...);
void func_020b3700(...);
void func_020b3894(...);
void func_020b38c4(...);
void func_020b38fc(...);
extern Items data_020fd940;
extern Sprites data_020fddd4;
extern Sound data_020fdfb4;
extern u8 data_020fe258[];
extern u8 data_020fec48[];
extern Pointer data_020ff97c;
extern Strings data_02100998;
extern u8 data_02101b44[];
extern u8 data_02107740[];
extern u8 data_0211018c[];

s32 func_0205ff94(Notebook *self, Task *task) {
    s16 *flag = 0;
    Var var;

    if (task != NULL) {
        var = task->get(-1);
        if (var.h.type == 1) {
            self->started = 1;
        }
        var = task->get(0x40);
        if (var.h.type == 10) {
            self->names = func_020550bc(var.object + 0x4C);
        }
        self->texts = data_02100998.texts;
        self->extra = data_020fd940.texts;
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
        func_0208dc80(data_02107740, 0x32, self->slot);
        func_0208dd38(data_02107740, 0x32, self->slot);
        self->slot = func_020989c8(data_0211018c) == 1 ? 1 : 0;
        func_0208dc80(data_02107740, 13, self->slot);
        func_0208dd38(data_02107740, 13, self->slot);
        func_0200a7a0(data_020fec48);
        func_0208a088(data_02101b44);
        func_02089b2c(data_02101b44);
        func_0200a77c(data_020fec48);
        func_0208993c(data_02101b44, 0x100, 0x80, 1);
        func_0207feb4(data_020fe258, 1);
        func_020b3700(&data_020fddd4, self->slot, 4, 0);
        func_020b3894(&data_020fddd4, 7);
        func_020b38c4(&data_020fddd4, 8);
        func_020b38fc(&data_020fddd4);
        data_020ff97c.x = 0;
        data_020ff97c.y = 0;
        self->volume    = data_020fdfb4.volume;
        self->pan       = data_020fdfb4.pan;
        func_0205a628(&data_020fdfb4, 0);
        func_0205a628(&data_020fdfb4, 1);
    }
    data_020fddd4.enabled = 0;
    return 1;
}
}
