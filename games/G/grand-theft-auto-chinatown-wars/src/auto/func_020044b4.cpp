/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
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
    virtual void v(s32);
};
extern "C" {
s32 func_01ff95a0(...);
void func_02004280(...);
void func_020044b4(s32 arg0, s32 arg1) {
    s8 **temp_r4;

    temp_r4 = (s8 **) (*(s8 ***) func_01ff95a0(arg0, arg1));
    ((VC1 *) (temp_r4))->v((s32) (arg1));
    if (temp_r4 != NULL) {
        ((VC0 *) (temp_r4))->v();
    }
    func_02004280(arg0, arg1);
}
}
