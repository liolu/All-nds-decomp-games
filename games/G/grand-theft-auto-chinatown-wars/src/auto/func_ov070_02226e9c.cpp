/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_ov070_02226f08(...);
s32 func_ov070_02226f00(...);
void func_ov070_02226d70(...);
s32 func_020a74d8(...);
void func_ov070_02226e9c(s8 *arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = (s32) (0);
    if (func_ov070_02226f08(arg0 + 0x1C) > 0) {
        temp_r4 = (s32) (arg0 + 0x1C);
        do {
            func_ov070_02226d70(func_ov070_02226f00(temp_r4, var_r5));
            var_r5 += 1;
        } while (var_r5 < func_ov070_02226f08(temp_r4));
    }
    if (func_020a74d8(arg0 + 0x10C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x10C)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x120)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x120)))->v();
    }
}
}
