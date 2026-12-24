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
    virtual void v(s32);
};
extern "C" {
void func_0200c420(...);
void func_ov152_02237c80(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    ((VC0 *) (arg0))->v((s32) (arg1));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x370));
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, arg1);
    }
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x374));
    if (temp_r0_2 != 0) {
        func_0200c420(temp_r0_2, arg1);
    }
    temp_r0_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x378));
    if (temp_r0_3 != 0) {
        func_0200c420(temp_r0_3, arg1);
    }
}
}
