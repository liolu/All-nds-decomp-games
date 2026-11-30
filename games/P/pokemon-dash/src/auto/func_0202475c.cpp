/* compiler: 1.2/b56 */
#include "m2c.h"

struct Vec3 {
    s32 v[3];
};
struct Rot {
    s16 a, b, c;
};
struct Obj {
    u32 pad[4];
    u32 flags;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void f14(void *);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void f24(void *);
    virtual void v10();
    virtual void f2c(void *);
};
struct Pair {
    u8 pad[0xc];
    Vec3 a;
    Vec3 b;
};
struct This {
    u8 pad0[0xe4];
    s32 e4;
    u8 pad1[0x1b0 - 0xe8];
    Pair *pp;
    u8 pad2[0xc];
    Obj *o1;
    Obj *o2;
};

extern "C" {
extern s32 data_020cd7b0;
void func_020234ec(void *, Vec3 *, Vec3 *);
void func_0200d5c4(Rot *, s32, s32, s32);
void func_020059fc(Vec3 *, s32, s32, s32);

void func_0202475c(This *t) {
    s32 sp0;
    Rot r0, r1, r2, r3, r4, r5, r6, r7;
    Vec3 A, B, C, v0, v1, v2, v3;
    Obj *o;

    A      = t->pp->a;
    A.v[1] = 0;
    func_020234ec(t, &A, &A);
    B      = t->pp->b;
    B.v[1] = 0;
    func_020234ec(t, &B, &B);
    sp0 = data_020cd7b0;
    t->o1->flags &= ~0x80;
    C.v[1] = -0xb7000;
    if (t->e4 == 5) {
        C.v[1] = 0x6000;
    }
    if (B.v[2] < 0x3000) {
        C.v[2] = B.v[2];
        o      = t->o1;
        func_0200d5c4(&r0, 0, 0, 0);
        o->f24(&r0);
        C.v[0] = 0;
        t->o1->f2c(&C);
        t->o1->f14(&sp0);
    }
    if (B.v[0] < 0x4000) {
        C.v[0] = B.v[0];
        o      = t->o1;
        func_0200d5c4(&r1, 0, 0x4000, 0);
        o->f24(&r1);
        C.v[2] = 0;
        t->o1->f2c(&C);
        t->o1->f14(&sp0);
    }
    if (A.v[2] > -0x3000) {
        C.v[2] = A.v[2];
        o      = t->o1;
        func_0200d5c4(&r2, 0, 0x8000, 0);
        o->f24(&r2);
        C.v[0] = 0;
        t->o1->f2c(&C);
        t->o1->f14(&sp0);
    }
    if (A.v[0] > -0x4000) {
        C.v[0] = A.v[0];
        o      = t->o1;
        func_0200d5c4(&r3, 0, 0xc000, 0);
        o->f24(&r3);
        C.v[2] = 0;
        t->o1->f2c(&C);
        t->o1->f14(&sp0);
    }
    t->o1->flags |= 0x80;
    if (t->e4 == 5) {
        C.v[1] = 0x7000;
    }
    t->o2->flags &= ~0x80;
    if (B.v[2] < 0x3000 && B.v[0] < 0x4000) {
        o = t->o2;
        func_0200d5c4(&r4, 0, 0, 0);
        o->f24(&r4);
        o = t->o2;
        func_020059fc(&v0, B.v[0], -0xb6000, B.v[2]);
        o->f2c(&v0);
        t->o2->f14(&sp0);
    }
    if (A.v[2] > -0x3000 && B.v[0] < 0x4000) {
        o = t->o2;
        func_0200d5c4(&r5, 0, 0x4000, 0);
        o->f24(&r5);
        o = t->o2;
        func_020059fc(&v1, B.v[0], -0xb6000, A.v[2]);
        o->f2c(&v1);
        t->o2->f14(&sp0);
    }
    if (A.v[2] > -0x3000 && A.v[0] > -0x4000) {
        o = t->o2;
        func_0200d5c4(&r6, 0, 0x8000, 0);
        o->f24(&r6);
        o = t->o2;
        func_020059fc(&v2, A.v[0], -0xb6000, A.v[2]);
        o->f2c(&v2);
        t->o2->f14(&sp0);
    }
    if (B.v[2] < 0x3000 && A.v[0] > -0x4000) {
        o = t->o2;
        func_0200d5c4(&r7, 0, 0xc000, 0);
        o->f24(&r7);
        o = t->o2;
        func_020059fc(&v3, A.v[0], -0xb6000, B.v[2]);
        o->f2c(&v3);
        t->o2->f14(&sp0);
    }
    t->o2->flags |= 0x80;
}
}
