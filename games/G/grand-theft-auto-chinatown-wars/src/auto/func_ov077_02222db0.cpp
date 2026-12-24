/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov077_02222aa0(...);
s32 func_ov077_02222da8(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov077_02222db0(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    func_ov077_02222aa0(arg0);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x38);
    do {
        if (func_020a74d8(func_ov077_02222da8(temp_r4, var_r5)) != 0) {
            func_020a72ac(func_ov077_02222da8(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
}
}
