#include "m2c.h"
struct P {
    u16 a, b;
};
extern "C" {
P *func_020bb134(void *);
P *func_020bb148(void);
P *func_020bb15c(void);
s32 func_020b3660(void *, P *);
void func_020c3b6c(void *);
void func_020c3c14(void *);
void func_020c3c44(void *);
void func_020c3c74(void *);
void func_020c3ca8(void *);
s32 func_020c4368(void *, void *);
s32 func_020c43e8(void *, void *);
s32 func_020b1064(s32);
void func_02045ea0(void *);
void func_0201f688(void *);
}
struct A {
    s32 v[3];
    inline A() {
        func_020c3b6c(this);
    }
    inline ~A() {
        func_0201f688(this);
    }
};
struct B {
    s32 v[2];
    inline B() {
        func_020c3c14(this);
    }
    inline ~B() {
        func_02045ea0(this);
    }
};
struct C {
    s32 v[2];
    inline C() {
        func_020c3c44(this);
    }
    inline ~C() {
        func_02045ea0(this);
    }
};
struct D {
    s32 v[2];
    inline D() {
        func_020c3c74(this);
    }
    inline ~D() {
        func_02045ea0(this);
    }
};
struct E {
    s32 v[2];
    inline E() {
        func_020c3ca8(this);
    }
    inline ~E() {
        func_02045ea0(this);
    }
};
extern "C" s32 func_020c41a0(s16 *self) {
    s32 n = 0;
    P p1  = *func_020bb134(self);
    P p2  = *func_020bb148();
    P p3  = *func_020bb15c();
    if (func_020b3660(self, &p1)) {
        n += ((s8 *) &p1)[3];
    }
    if (func_020b3660(self, &p2)) {
        n += ((s8 *) &p2)[3];
    }
    if (func_020b3660(self, &p3)) {
        n += ((s8 *) &p3)[3];
    }
    A a;
    B b;
    C c;
    D d;
    E e;
    n += func_020c4368(self, &a);
    n += func_020c43e8(self, &b);
    n += func_020c43e8(self, &c);
    n += func_020c43e8(self, &d);
    n += func_020c43e8(self, &e);
    switch (*self) {
        case 0x18d:
            n += func_020b1064(0);
            break;
        case 0x18e:
            n += func_020b1064(1);
            break;
        case 0x18f:
            n += func_020b1064(2);
            break;
        case 0xf:
            n += func_020b1064(3);
            break;
    }
    return n;
}
