/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_ov102_022220b0(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov102_02222c6c(s8 *arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x48);
    do {
        if (func_020a74d8(func_ov102_022220b0(temp_r4, var_r5)) != 0) {
            func_020a72ac(func_ov102_022220b0(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
    }
}
}
