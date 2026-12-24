/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020305e0(...);
s32 func_02044798(...);
s32 func_01ff8a88(...);
s32 func_02078840(s8 *arg0, s8 **arg1) {
    s32 var_r4;
    s8 *temp_r5;

    temp_r5 = (s8 *) (*arg1);
    var_r4  = (s32) (1);
    if (M2C_FIELD(temp_r5, u8 *, 0x95) == 0) {
        var_r4 = (s32) (0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        var_r4 = (s32) (0);
    }
    if (((VC0 *) ((s8 **) func_020305e0((s32) temp_r5)))->v() == 0) {
        var_r4 = (s32) (0);
    }
    if (func_02044798((s32) temp_r5) == 0) {
        var_r4 = (s32) (0);
    }
    if ((u32) func_01ff8a88(0x64) > 0xAU) {
        var_r4 = (s32) (0);
    }
    return (s32) (var_r4);
}
}
