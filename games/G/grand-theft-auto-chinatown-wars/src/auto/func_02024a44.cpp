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
    virtual void v(s32);
};
extern "C" {
s32 func_01fff3bc(...);                             
M2C_UNK func_02023778(...);                     

void func_02024a44(s8 **arg0) {
    if (func_01fff3bc((s8 *) arg0 + 0x30) == 0) {
        func_02023778(arg0);
        ((VC1 *) (arg0))->v((s32) (0));
        ((VC0 *) (arg0))->v((s32) (0));
    }
}
}
