#include "m2c.h"
struct Pos {
    s16 x, y;
    s8 frame;
};
struct Obj;
extern "C" {
Pos *func_020f7d38(struct Obj *);
void func_020f7b5c(struct Obj *, s32, s32);
void func_020f75e4(struct Obj *, s32);
void func_020f7998(struct Obj *, s32, s32);
void func_020f76c8(struct Obj *, s32, s32);
void func_020f7654(struct Obj *, s32);
void func_020f7d14(struct Obj *);
void func_020f7634(struct Obj *, s32);
void func_0200680c(void *, s32);
struct Info {
    s32 a;
    s32 frame;
};
Info *func_021283b4(s32, s32);
extern u16 data_021697bc;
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
    return o->fA ? o->fC : func_020f7d38(o)->frame;
}
static inline s32 getX(struct Obj *o) {
    return o->fA ? o->x >> 8 : func_020f7d38(o)->x;
}
static inline s32 getY(struct Obj *o) {
    return o->fA ? o->y >> 8 : func_020f7d38(o)->y;
}
static inline s32 infoFrame(Info *p) {
    return p ? p->frame : -1;
}

extern "C" void func_02135844(struct Obj *o, s32 arg1) {
    if (getFrame(o) != infoFrame(func_021283b4(arg1, 1))) {
        return;
    }
    func_020f7998(o, o->f48[1], 1);
    o->f8 = 1;
    func_0200680c(&o->x, 1);
    func_020f76c8(o, 0, 0);
    func_020f7654(o, 3);
    func_020f7d14(o);
    func_020f7634(o, (u8) data_021697bc);
    o->f4C = 0;
    o->f4E = 0;
    o->f50 = 0x12C;
    o->f52 = 0x3C;
    switch (o->f48[1] - 0x15) {
        case 5:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 3:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 0;
            break;
        case 1:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 0;
            break;
        case 9:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 0;
            break;
        case 0:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0x1000);
            o->f1D = 0;
            break;
        case 4:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0x1000);
            o->f1D = 0;
            break;
        case 17:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 13:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 6:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 2:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0x1000);
            o->f1D = 0;
            break;
        case 8:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 15:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 0;
            break;
        case 11:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 14:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 10:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 0;
            break;
        case 7:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
        case 16:
            func_020f7b5c(o, getX(o), getY(o));
            func_020f75e4(o, 0);
            o->f1D = 1;
            break;
    }
}
