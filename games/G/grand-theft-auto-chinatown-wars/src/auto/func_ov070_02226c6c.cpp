/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_ov070_02226bc4(...);
s32 func_ov070_02226bbc(...);
void func_ov070_02226cb8(...);
void func_ov070_02226c6c(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    var_r4 = (s32) (0);
    if (func_ov070_02226bc4(arg0 + 0x60) > 0) {
        temp_r5 = (s32) (arg0 + 0x60);
        do {
            func_ov070_02226cb8(func_ov070_02226bbc(temp_r5, var_r4), 0);
            var_r4 += 1;
        } while (var_r4 < func_ov070_02226bc4(temp_r5));
    }
}
}
