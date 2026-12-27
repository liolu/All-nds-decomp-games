#include "m2c.h"
struct P {
    s16 a;
    s8 b, c;
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 size();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual P *at(s32);
};
extern "C" {
P *func_020b0258(void);
P *func_020b026c(void);
P *func_020b0280(void);
void func_020b8c90(void *);
void func_020b8d38(void *);
void func_020202d4(void *);
void func_02046ef0(void *);
}
struct A {
    void *vt;
    s32 x[2];
    A() {
        func_020b8c90(this);
    }
    ~A() {
        func_020202d4(this);
    }
};
struct B {
    s32 x;
    void *obj;
    B() {
        func_020b8d38(this);
    }
    ~B() {
        func_02046ef0(this);
    }
};
static inline void copy(P *d, P *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern "C" {
s32 func_0204686c(void *self, s32 n, P *out) {
    switch (n) {
        case 0:
            copy(out, func_020b0258());
            return 1;
        case 1:
            copy(out, func_020b026c());
            return 1;
        case 2:
            copy(out, func_020b0280());
            return 1;
        default: {
            s32 ok;
            {
                A a;
                ok = (u32) n < (u32) (((V *) &a)->size() + 3);
            }
            if (ok) {
                A a;
                copy(out, ((V *) a.x[0])->at(n - 3));
            } else {
                B b;
                A a;
                s32 k = n - 3 - ((V *) &a)->size();
                copy(out, ((V *) b.obj)->at(k));
            }
            return 1;
        }
        case -1:
            return 0;
    }
}
}
