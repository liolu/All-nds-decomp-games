#include "m2c.h"

struct Raw {
    u16 a, b;
};
struct P {
    s16 a;
    s8 b, c;
    P() {}
    P(const P &o) {
        *(Raw *) this = *(const Raw *) &o;
    }
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 size();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual P *at(u32);
};
extern "C" {
void func_020b8c90(void *);
void func_020b8d38(void *);
void func_020202d4(void *);
void func_02046ef0(void *);
}
struct A {
    void *vt;
    V *obj;
    s32 x;
    A() {
        func_020b8c90(this);
    }
    ~A() {
        func_020202d4(this);
    }
};
struct B {
    s32 x;
    V *obj;
    B() {
        func_020b8d38(this);
    }
    ~B() {
        func_02046ef0(this);
    }
};
static inline bool has(u32 i) {
    A a;
    return i < ((V *) &a)->size();
}
static inline P get1(u32 i) {
    A a;
    return *a.obj->at(i);
}
static inline P get2(u32 i) {
    B b;
    return *b.obj->at(i);
}
extern "C" s32 func_0209e580(P *k) {
    for (u32 i = 0; has(i); i++) {
        P p = get1(i);
        if (k->a == p.a && k->b == p.b) {
            return 1;
        }
    }
    for (u32 i = 0; i < 0xA2; i++) {
        P p = get2(i);
        if (k->a == p.a && k->b == p.b) {
            return 1;
        }
    }
    return 0;
}
