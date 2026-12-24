/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov062_02224aa4(...);
s32 func_020a74d8(...);
s32 func_ov062_02221014(...);
void func_020a72ac(...);
void func_ov062_022252b0(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
    func_ov062_02224aa4(arg0);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x3C);
    do {
        if (func_020a74d8(func_ov062_02221014(temp_r4, var_r5)) != 0) {
            func_020a72ac(func_ov062_02221014(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a72ac(arg0 + 0x20, 0);
    }
}
}
