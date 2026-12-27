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
P *func_020a34a8(void);
P *func_020a34bc(void);
P *func_020a34d0(void);
void func_020ab188(void *);
void func_020ab230(void *);
void func_02019ba8(void *);
void func_02037c0c(void *);
}
struct A {
    void *vt;
    s32 x[2];
    A() {
        func_020ab188(this);
    }
    ~A() {
        func_02019ba8(this);
    }
};
struct B {
    s32 x;
    void *obj;
    B() {
        func_020ab230(this);
    }
    ~B() {
        func_02037c0c(this);
    }
};
static inline void copy(P *d, P *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern "C" {
s32 func_02037588(void *self, s32 n, P *out) {
    switch (n) {
        case 0:
            copy(out, func_020a34a8());
            return 1;
        case 1:
            copy(out, func_020a34bc());
            return 1;
        case 2:
            copy(out, func_020a34d0());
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
