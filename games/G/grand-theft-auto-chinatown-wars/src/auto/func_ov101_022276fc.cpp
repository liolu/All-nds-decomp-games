/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov101_02226ff8(...);
s32 func_020a74d8(...);
s32 func_ov101_022256e0(...);
void func_020a72ac(...);
void func_ov101_022276fc(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    func_ov101_02226ff8(arg0);
    if (func_020a74d8(arg0 + 0xC4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC4)))->v();
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x24);
    do {
        if (func_020a74d8(func_ov101_022256e0(temp_r4, var_r5)) != 0) {
            func_020a72ac(func_ov101_022256e0(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
}
}
