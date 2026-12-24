/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_ov062_02221cdc(...);
void func_ov062_02221cbc(...);
s32 func_ov062_02221014(...);
void func_020a72ac(...);
void func_ov062_02221c40(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s8 *temp_r5;

    if (func_020a74d8(arg0 + 0x15C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x15C)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x154)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x154)))->v();
    }
    var_r4 = (s32) (0);
    do {
        func_ov062_02221cbc(func_ov062_02221cdc((s32) (arg0 + 0x60), var_r4));
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = (s32) (0);
    temp_r5  = (s8 *) (arg0 + 0x50);
    do {
        if (func_020a74d8(func_ov062_02221014((s32) temp_r5, var_r4_2)) != 0) {
            func_020a72ac(func_ov062_02221014((s32) temp_r5, var_r4_2), 0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
}
