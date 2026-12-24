/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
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
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void v(s32);
};
struct VC1 {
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
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);                             
s8 **func_020aa690(...);                          

void func_020aa8ec(s32 arg0, s32 arg1) {
    s8 **temp_r4;

    temp_r4 = (s8 **) (func_020aa690());
    if (func_020aa570(arg1) == 0) {
        ((VC1 *) (temp_r4))->v();
        return;
    }
    ((VC0 *) (temp_r4))->v((s32) (func_020aa690(arg1)));
}
}
