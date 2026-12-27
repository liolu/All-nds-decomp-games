#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual void d4();
    virtual s32 v5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual s32 v13();
    virtual s32 v14();
};
typedef struct {
    u16 a;
    u16 b;
} P;
extern "C" {
void func_020911a4(void *, s32);
void func_020912b0(void *);
P func_020c3554(s8 *arg0) {
    s32 buf[3];
    P p;
    u16 b;
    s32 a;
    func_020911a4(buf, *(s32 *) (arg0 + 4));
    a = 0;
    b = 2;
    if (((VB *) (buf + 1))->v5() != 0) {
        a = 4;
    } else if (((VB *) (buf + 1))->v3() == 0) {
        if (((VB *) (buf + 1))->v13() != 0) {
            a = 1;
        } else if (((VB *) (buf + 1))->v14() != 0) {
            a = 3;
        } else {
            a = 2;
        }
        b = 3;
    }
    p.a = a + 0xC;
    p.b = b;
    func_020912b0(buf);
    return p;
}
}
