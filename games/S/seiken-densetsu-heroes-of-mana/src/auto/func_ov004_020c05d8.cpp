#include "m2c.h"
struct S {
    virtual void f0();
    virtual void f1();
};
struct B {
    u8 p[0x14];
    s32 v14;
};
struct A {
    u32 vt;
    u8 p[0x38];
    S *s3c;
    S *s40;
    S *s44;
    S *s48;
    u8 q[0xc];
    void *f58;
    B *f5c;
};
extern "C" {
extern u8 data_ov004_020c9e6c[];
void func_02031a80(void *);
void func_02031ac0(s32);
void func_ov004_020be6e8(void *);
A *func_ov004_020c05d8(A *a);
}
A *func_ov004_020c05d8(A *a) {
    B *b;
    *(u8 **) a = data_ov004_020c9e6c;
    func_02031a80(a->f58);
    b = a->f5c;
    if (b != 0) {
        func_02031ac0(b->v14);
        func_02031a80(b);
    }
    if (a->s48 != 0) {
        a->s48->f1();
    }
    if (a->s44 != 0) {
        a->s44->f1();
    }
    if (a->s40 != 0) {
        a->s40->f1();
    }
    if (a->s3c != 0) {
        a->s3c->f1();
    }
    func_ov004_020be6e8(a);
    func_02031a80(a);
    return a;
}
