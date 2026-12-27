#include "m2c.h"
struct P {
    u16 a, b;
};
extern "C" {
P *func_020ba324(void *);
P *func_020ba338(void);
P *func_020ba34c(void);
s32 func_020b28b4(void *, P *);
void func_020c2868(void *);
void func_020c2910(void *);
void func_020c2940(void *);
void func_020c2970(void *);
void func_020c29a4(void *);
s32 func_020c3058(void *, void *);
s32 func_020c30d8(void *, void *);
s32 func_020b02b8(s32);
void func_02045354(void *);
void func_0201ed5c(void *);
}
struct A {
    s32 v[3];
    inline A() {
        func_020c2868(this);
    }
    inline ~A() {
        func_0201ed5c(this);
    }
};
struct B {
    s32 v[2];
    inline B() {
        func_020c2910(this);
    }
    inline ~B() {
        func_02045354(this);
    }
};
struct C {
    s32 v[2];
    inline C() {
        func_020c2940(this);
    }
    inline ~C() {
        func_02045354(this);
    }
};
struct D {
    s32 v[2];
    inline D() {
        func_020c2970(this);
    }
    inline ~D() {
        func_02045354(this);
    }
};
struct E {
    s32 v[2];
    inline E() {
        func_020c29a4(this);
    }
    inline ~E() {
        func_02045354(this);
    }
};
extern "C" s32 func_020c2e90(s16 *self) {
    s32 n = 0;
    P p1  = *func_020ba324(self);
    P p2  = *func_020ba338();
    P p3  = *func_020ba34c();
    if (func_020b28b4(self, &p1)) {
        n += ((s8 *) &p1)[3];
    }
    if (func_020b28b4(self, &p2)) {
        n += ((s8 *) &p2)[3];
    }
    if (func_020b28b4(self, &p3)) {
        n += ((s8 *) &p3)[3];
    }
    A a;
    B b;
    C c;
    D d;
    E e;
    n += func_020c3058(self, &a);
    n += func_020c30d8(self, &b);
    n += func_020c30d8(self, &c);
    n += func_020c30d8(self, &d);
    n += func_020c30d8(self, &e);
    switch (*self) {
        case 0x18d:
            n += func_020b02b8(0);
            break;
        case 0x18e:
            n += func_020b02b8(1);
            break;
        case 0x18f:
            n += func_020b02b8(2);
            break;
        case 0xf:
            n += func_020b02b8(3);
            break;
    }
    return n;
}
