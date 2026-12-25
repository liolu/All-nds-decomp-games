/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef unsigned long size_t;

typedef struct {
    s32 x;
    s32 y;
} Pair;

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov009_020c51a8(void *self);
void func_0205880c(void *obj, s32 a);
void func_0205896c(void *obj);
s32 func_020589bc(void *obj, s32 *rect);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Sub {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4(s32 a);
};

struct Obj {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ Sub *sub;
    /* 0x28 */ u8 unk_28[0x90 - 0x28];

    Obj() {
        func_ov009_020c51a8(this);
    }
};

struct Inner {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ s32 unk_B0;
};

struct Res {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Inner *unk_3C;
};

struct Global {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Res *unk_A60;
};

struct Owner {
    /* 0x00 */ u8 unk_00[0x9C];
    /* 0x9C */ s32 unk_9C;
    /* 0xA0 */ s32 unk_A0;
    /* 0xA4 */ u8 unk_A4[0xAC - 0xA4];
    /* 0xAC */ Obj *obj;
    /* 0xB0 */ s32 unk_B0;
    /* 0xB4 */ u8 unk_B4[0xBC - 0xB4];
    /* 0xBC */ s32 unk_BC;
    /* 0xC0 */ s32 unk_C0;
    /* 0xC4 */ s32 unk_C4;
    /* 0xC8 */ s32 unk_C8;
};

extern "C" {
extern Global data_020bcc00;
}
extern "C" void func_ov009_020c6758(Owner *arg0, s32 arg1, Pair *arg2, Pair *arg3) {
    s32 rect[4];
    Pair src;
    Obj *obj;
    Res *res;

    arg0->unk_B0 = arg1;
    src          = *arg2;
    arg0->unk_9C = src.x;
    arg0->unk_A0 = src.y;
    obj = arg0->obj = new Obj;

    res = data_020bcc00.unk_A60;
    func_0205880c(obj, res->unk_3C->unk_B0);
    obj->sub->f4(arg1);
    func_0205896c(arg0->obj);
    if (func_020589bc(arg0->obj, rect) == 0) {
        return;
    }
    arg0->unk_BC = arg3->x - ((rect[2] - rect[0]) >> 1);
    arg0->unk_C0 = (arg3->y - ((rect[3] - rect[1]) >> 1)) - 0x8000;
    arg0->unk_C4 = arg3->x;
    arg0->unk_C8 = arg0->unk_C0;
}
