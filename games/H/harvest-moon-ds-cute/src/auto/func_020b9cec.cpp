#include "m2c.h"

class VC0 {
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual M2C_UNK v14();
};

extern "C" {

s8 **func_020bbf58(M2C_UNK, s32);                 /* extern */

void func_020b9cec(M2C_UNK arg0, s32 arg1) {
    ((VC0 *) (func_020bbf58(arg0, arg1 - 0x38)))->v14();
}
}
