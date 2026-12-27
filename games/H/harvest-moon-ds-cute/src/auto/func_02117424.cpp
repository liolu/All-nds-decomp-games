#include "m2c.h"
struct Pos {
    s16 x, y;
    s8 frame;
};
struct Obj;
extern "C" {
Pos *func_020dc5b4(struct Obj *);
void func_020dc71c(struct Obj *, s32, s32);
void func_020dcc20(struct Obj *, s32);
void func_020dc8d4(struct Obj *, s32, s32);
void func_020dcac4(struct Obj *, s32, s32);
void func_020dcbb8(struct Obj *, s32);
void func_020dc5d4(struct Obj *);
void func_020dcbc0(struct Obj *, s32);
void func_0200505c(void *, s32);
struct Info {
    s32 a;
    s32 frame;
};
Info *func_0210bac0(s32, s32);
extern u16 data_02148768;
}
struct Obj {
    u8 pad0[8];
    u8 f8, f9, fA, fB;
    s32 fC;
    s32 x, y;
    u8 pad18[5];
    u8 f1D;
    u8 pad1E[0x2A];
    u8 *f48;
    u16 f4C, f4E, f50, f52;
};
static inline s32 getFrame(struct Obj *o) {
    return o->fA ? o->fC : func_020dc5b4(o)->frame;
}
static inline s32 getX(struct Obj *o) {
    return o->fA ? o->x >> 8 : func_020dc5b4(o)->x;
}
static inline s32 getY(struct Obj *o) {
    return o->fA ? o->y >> 8 : func_020dc5b4(o)->y;
}
static inline s32 infoFrame(Info *p) {
    return p ? p->frame : -1;
}

extern "C" void func_02117424(struct Obj *o, s32 arg1) {
    if (getFrame(o) != infoFrame(func_0210bac0(arg1, 1))) {
        return;
    }
    func_020dc8d4(o, o->f48[1], 1);
    o->f8 = 1;
    func_0200505c(&o->x, 1);
    func_020dcac4(o, 0, 0);
    func_020dcbb8(o, 3);
    func_020dc5d4(o);
    func_020dcbc0(o, (u8) data_02148768);
    o->f4C = 0;
    o->f4E = 0;
    o->f50 = 0x12C;
    o->f52 = 0x3C;
    switch (o->f48[1] - 0x15) {
        case 5:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 3:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 0;
            break;
        case 1:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 0;
            break;
        case 9:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 0;
            break;
        case 0:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0x1000);
            o->f1D = 0;
            break;
        case 4:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0x1000);
            o->f1D = 0;
            break;
        case 17:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 13:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 6:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 2:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0x1000);
            o->f1D = 0;
            break;
        case 8:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 15:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 0;
            break;
        case 11:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 14:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 10:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 0;
            break;
        case 7:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
        case 16:
            func_020dc71c(o, getX(o), getY(o));
            func_020dcc20(o, 0);
            o->f1D = 1;
            break;
    }
}
