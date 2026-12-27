#include "m2c.h"
struct P {
    u16 a, b;
};
extern "C" {
P *func_020b0258(void *);
P *func_020b026c(void);
P *func_020b0280(void);
s32 func_020a8784(void *, P *);
void func_020b8c90(void *);
void func_020b8d38(void *);
void func_020b8d68(void *);
void func_020b8d98(void *);
void func_020b8dcc(void *);
s32 func_020b948c(void *, void *);
s32 func_020b950c(void *, void *);
s32 func_020a6188(s32);
void func_02046ef0(void *);
void func_020202d4(void *);
}
struct A {
    s32 v[3];
    inline A() {
        func_020b8c90(this);
    }
    inline ~A() {
        func_020202d4(this);
    }
};
struct B {
    s32 v[2];
    inline B() {
        func_020b8d38(this);
    }
    inline ~B() {
        func_02046ef0(this);
    }
};
struct C {
    s32 v[2];
    inline C() {
        func_020b8d68(this);
    }
    inline ~C() {
        func_02046ef0(this);
    }
};
struct D {
    s32 v[2];
    inline D() {
        func_020b8d98(this);
    }
    inline ~D() {
        func_02046ef0(this);
    }
};
struct E {
    s32 v[2];
    inline E() {
        func_020b8dcc(this);
    }
    inline ~E() {
        func_02046ef0(this);
    }
};
extern "C" s32 func_020b92c4(s16 *self) {
    s32 n = 0;
    P p1  = *func_020b0258(self);
    P p2  = *func_020b026c();
    P p3  = *func_020b0280();
    if (func_020a8784(self, &p1)) {
        n += ((s8 *) &p1)[3];
    }
    if (func_020a8784(self, &p2)) {
        n += ((s8 *) &p2)[3];
    }
    if (func_020a8784(self, &p3)) {
        n += ((s8 *) &p3)[3];
    }
    A a;
    B b;
    C c;
    D d;
    E e;
    n += func_020b948c(self, &a);
    n += func_020b950c(self, &b);
    n += func_020b950c(self, &c);
    n += func_020b950c(self, &d);
    n += func_020b950c(self, &e);
    switch (*self) {
        case 0x18d:
            n += func_020a6188(0);
            break;
        case 0x18e:
            n += func_020a6188(1);
            break;
        case 0x18f:
            n += func_020a6188(2);
            break;
        case 0xf:
            n += func_020a6188(3);
            break;
    }
    return n;
}
