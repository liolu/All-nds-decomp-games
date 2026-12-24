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
    virtual void v(s32, s32);
};
extern "C" {
M2C_UNK func_020a6cf8(...);              
s8 **func_020aa690(...);                             

void func_020aa5f0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp4[3];
    s32 sp0[1];
    s8 **temp_r5;

    (*(s32 *) sp0) = *arg2;
    temp_r5 = (s8 **) (func_020aa690(arg0));
    func_020a6cf8(sp4, arg1);
    ((VC0 *) (temp_r5))->v((s32) (sp4), (s32) (sp0));
}
}
