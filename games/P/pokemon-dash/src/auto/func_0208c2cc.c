/* compiler: 1.2/b56 */
#include "m2c.h"

typedef struct Rot {
    s16 x, y, z;
} Rot;
typedef struct V3 {
    s32 x, y, z;
} V3;
typedef struct Pose {
    Rot r;
    V3 p;
    V3 s;
} Pose;
typedef struct Obj {
    s32 flags;
    u8 pad[0x14];
    Pose pose;
} Obj;
typedef struct Self {
    u8 pad0[0x64];
    s32 w64;
    Obj *obj;
    u8 pad1[0x40];
    Pose pose;
    u8 pad2[0x14];
    s32 w114;
    u8 pad3[4];
    u8 *w11c_;
    u8 pad4[0];
} Self;

extern void func_0206e3f0(Obj *, void *, s32, s32);
extern void func_0206e4dc(Obj *, s32);
extern void func_0206ec9c(Obj *);
extern s32 func_020862dc(u8 *, s32);
extern s32 func_0208c290(void *);
extern void func_0208c840(void *, void *);
extern void func_0208c9f8(void *, void *);
extern void func_0208cdf8(void *, s32, s32);
extern s32 func_0208ce88(void *);
extern s32 func_0208ceb8(void *);
extern void func_0208d03c(void *, s32, s32);
extern void func_0208d220(void *, u8 *, s32);
extern void func_0208e23c(void *, void *, void *);
extern s32 func_0208e3b8(s32);
extern u8 func_0208c6bc;

void func_0208c2cc(u8 *self) {
    s32 sp0;
    u8 *sp4;
    Pose sp8;
    u8 *p;
    s32 t;
    s32 r4;
    s32 *w;
    Obj *o;
    Pose *q;
    u8 *e;

    p = *(u8 **) (self + 0x130);
    if (*(s32 *) (self + 0x134) * 0x8C != 0) {
        do {
            func_0208d220(self, p + 4, func_020862dc(p + 4, 0x44));
            p += 0x8C;
        } while (p != (u8 *) (*(s32 *) (self + 0x134) * 0x8C + *(s32 *) (self + 0x130)));
    }
    if (*(s32 *) (self + 0x114) == 0) {
        return;
    }
    o         = *(Obj **) (self + 0x68);
    sp8       = o->pose;
    o->pose.r = ((Pose *) (self + 0xAC))->r;
    o->pose.p = ((Pose *) (self + 0xAC))->p;
    o->pose.s = ((Pose *) (self + 0xAC))->s;
    o->flags |= 8;
    if (!(o->flags & 0x10)) {
        func_0206ec9c(o);
    }
    if (func_0208c290(self) != 0 && func_0208ceb8(self) == 0) {
        func_0206e3f0(*(Obj **) (self + 0x68), &func_0208c6bc, 0, 0x3FF);
    }
    func_0206e4dc(*(Obj **) (self + 0x68), 0x3FF);
    q                           = &(*(Obj **) (self + 0x68))->pose;
    ((Pose *) (self + 0xAC))->r = q->r;
    ((Pose *) (self + 0xAC))->p = q->p;
    ((Pose *) (self + 0xAC))->s = q->s;
    t                           = func_0208ce88(self);
    r4                          = 0;
    if (t != 0) {
        *(s32 *) (self + 0x12C) += 1;
        w = *(s32 **) (self + 0x128);
        if (w != NULL && (*w & 0x40000000)) {
            r4 = 1;
        }
    }
    if (t != 0 && func_0208ceb8(self) == 0) {
        sp4 = *(u8 **) (self + 0x11C);
        func_0208e23c(&sp0, self + 0x114, &sp4);
        func_0208cdf8(self, func_0208e3b8(*(s32 *) (*(u8 **) (self + 0x11C) + 0xC)), 0);
        o         = *(Obj **) (self + 0x68);
        o->pose.r = ((Pose *) (self + 0xAC))->r;
        o->pose.p = ((Pose *) (self + 0xAC))->p;
        o->pose.s = ((Pose *) (self + 0xAC))->s;
        o->flags |= 8;
        if (!(o->flags & 0x10)) {
            func_0206ec9c(o);
        }
        func_0206e4dc(*(Obj **) (self + 0x68), 0x3FF);
        q                           = &(*(Obj **) (self + 0x68))->pose;
        ((Pose *) (self + 0xAC))->r = q->r;
        ((Pose *) (self + 0xAC))->p = q->p;
        ((Pose *) (self + 0xAC))->s = q->s;
        o                           = *(Obj **) (self + 0x68);
        o->pose.r                   = sp8.r;
        o->pose.p                   = sp8.p;
        o->pose.s                   = sp8.s;
        o->flags |= 8;
        if (!(o->flags & 0x10)) {
            func_0206ec9c(o);
        }
        func_0208c9f8(self, self + 0xAC);
        r4 = 0;
    } else if (*(s32 *) (self + 0x64) & 1) {
        if (t != 0 && r4 == 0) {
            func_0208c840(self, *(u8 **) (*(u8 **) (self + 0x11C) + 0xC) + 0x30);
            func_0208c9f8(self, *(u8 **) (*(u8 **) (self + 0x11C) + 0xC) + 0x10);
        }
        func_0208c840(self, self + 0xAC);
    } else {
        o         = *(Obj **) (self + 0x68);
        o->pose.r = sp8.r;
        o->pose.p = sp8.p;
        o->pose.s = sp8.s;
        o->flags |= 8;
        if (!(o->flags & 0x10)) {
            func_0206ec9c(o);
        }
        func_0208c9f8(self, self + 0xAC);
    }
    if (r4 == 0) {
        return;
    }
    func_0208d03c(self, 0x28000000, 0);
}
