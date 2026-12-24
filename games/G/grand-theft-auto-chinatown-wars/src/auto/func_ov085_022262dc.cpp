/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov085_02224c28(...);
s32 func_020a74d8(...);
s32 func_020a7508(...);
void func_020a6ff0(...);
void func_020a72ac(...);
void func_ov085_022262dc(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x38);
    do {
        if (func_020a74d8(func_ov085_02224c28(temp_r4, var_r5)) != 0) {
            if (func_020a7508(func_ov085_02224c28(temp_r4, var_r5)) != 0) {
                func_020a6ff0(func_ov085_02224c28(temp_r4, var_r5));
            }
            func_020a72ac(func_ov085_02224c28(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
