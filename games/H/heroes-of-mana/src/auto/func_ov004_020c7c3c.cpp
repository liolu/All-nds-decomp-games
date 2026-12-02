/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VB {
    virtual void f0();
    virtual void f1();
    virtual s32 f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
};

struct Item : VB {
    s32 pad[5];
    s32 v18;
};

struct Lst {
    s32 pad;
    volatile s32 n;
    Item **items;
};

static inline Item **LstAt(Lst *l, s32 i) {
    if (i >= 0 && i < l->n) {
        return &l->items[i];
    }
    return &l->items[0];
}

struct Self : VB {
    s32 pad4[4];
    s32 a14;
    s32 v18;
    void *o1c;
    s32 v20;
};

extern "C" {
void func_ov004_020c28fc(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov004_020c7710(s32 *out, s32 a);
s32 func_ov004_020c7718(s32 *p, s32 a, s32 b);
s32 func_ov004_020c7fdc(s32 a);
VB *func_ov004_020c7fe4(s32 a);
s32 func_ov004_020c1fa4(s32 a);
s32 func_ov004_020c1fac(s32 a);
Lst *func_ov004_020c1fd0(s32 a);
void *func_0202f3f8(u32 n);
extern char data_ov004_020cf284[];
extern char data_ov004_020ce7e4[];
Self *func_ov004_020c7c3c(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
}

Self *func_ov004_020c7c3c(Self *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 tmp;
    s32 a;
    Lst *lst;
    s32 i;
    void *o;
    Item *it;

    func_ov004_020c28fc(self, a1, a2, a3, a4);
    *(char **) self = data_ov004_020cf284;
    self->a14       = a1;
    func_ov004_020c7710(&tmp, func_ov004_020c7fdc(a1));
    a         = func_ov004_020c1fa4(a2);
    self->v18 = func_ov004_020c7718(&tmp, a, func_ov004_020c1fac(a2));
    if (func_ov004_020c7fe4(a1) != 0) {
        o = func_ov004_020c7fe4(a1)->f6();
    } else {
        o = func_0202f3f8(4);
        if (o != 0) {
            *(char **) o = data_ov004_020ce7e4;
        }
    }
    self->o1c = o;
    self->v20 = 1;
    lst       = func_ov004_020c1fd0(a2);
    for (i = 0; i < lst->n; i++) {
        if ((*LstAt(lst, i))->f2() == self->f2()) {
            it = *LstAt(lst, i);
            if (it->v18 == self->v18) {
                (*LstAt(lst, i))->v18 = 0;
            }
        }
    }
    return self;
}
