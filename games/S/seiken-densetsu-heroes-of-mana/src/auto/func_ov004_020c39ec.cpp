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
void func_ov004_020be6ac(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov004_020c34c0(s32 *out, s32 a);
s32 func_ov004_020c34c8(s32 *p, s32 a, s32 b);
s32 func_ov004_020c3d8c(s32 a);
VB *func_ov004_020c3d94(s32 a);
s32 func_ov004_020bdd54(s32 a);
s32 func_ov004_020bdd5c(s32 a);
Lst *func_ov004_020bdd80(s32 a);
void *func_02031a1c(u32 n);
extern char data_ov004_020ca4a8[];
extern char data_ov004_020c9e20[];
Self *func_ov004_020c39ec(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
}

Self *func_ov004_020c39ec(Self *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 tmp;
    s32 a;
    Lst *lst;
    s32 i;
    void *o;
    Item *it;

    func_ov004_020be6ac(self, a1, a2, a3, a4);
    *(char **) self = data_ov004_020ca4a8;
    self->a14       = a1;
    func_ov004_020c34c0(&tmp, func_ov004_020c3d8c(a1));
    a         = func_ov004_020bdd54(a2);
    self->v18 = func_ov004_020c34c8(&tmp, a, func_ov004_020bdd5c(a2));
    if (func_ov004_020c3d94(a1) != 0) {
        o = func_ov004_020c3d94(a1)->f6();
    } else {
        o = func_02031a1c(4);
        if (o != 0) {
            *(char **) o = data_ov004_020c9e20;
        }
    }
    self->o1c = o;
    self->v20 = 1;
    lst       = func_ov004_020bdd80(a2);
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
