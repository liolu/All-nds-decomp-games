/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020ad6bc(...);
s32 func_020aa570(...);
void func_ov088_02224a8c(s8 *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x1C);
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020ad6bc(var_r5);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 9);
    if (func_020aa570(arg0 + 0x160) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x160)))->v();
    }
}
}
