#include "m2c.h"
class VE {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
};
struct T {
    VE *p;
    s32 a;
    s32 b;
};
struct O {
    u8 pad[0x2584];
    s32 n;
    T e[1];
};
extern "C" {
extern void func_020145a8(void *, s32);
extern void func_02020848(void *);
extern void func_02029b44(void *);
extern void func_02029b18(void *);
extern void func_0202a2a8(void *, s32);
void func_0202cc4c(s8 *self, s32 a1) {
    s32 i;
    O *o = (O *) self;
    if (*(u8 *) (self + 0x3828) != 0) {
        *(u8 *) (self + 0x3828) = 0;
        ((VC *) self)->v11();
        ((VC *) self)->v12();
        func_02029b44(self + 0x37F8);
        ((VC *) self)->v13();
        func_02029b18(self + 0x37F8);
        ((VC *) self)->v14();
    }
    func_020145a8(self, a1);
    i = 0;
    if (o->n > 0) {
        s8 *q = self;
        do {
            (*(VE **) (q + 0x2588))->v2();
            func_02020848(*(s8 **) (q + 0x2588) + 4);
            i++;
            q += 0xC;
        } while (i < o->n);
    }
    if (*(u8 *) (self + 0x382C) != 0) {
        ((VC *) self)->v15();
        *(u8 *) (self + 0x382C) = 0;
    }
    if (*(u8 *) (self + 0x25DC) == 0) {
        return;
    }
    func_0202a2a8(self + 0x3220, 1);
}
}
