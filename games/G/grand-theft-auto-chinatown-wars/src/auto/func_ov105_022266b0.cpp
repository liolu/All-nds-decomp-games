/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_ov105_0222670c(...);
void func_ov105_02225f5c(...);
s32 func_ov105_02226714(...);
void func_ov105_02226724(...);
s32 func_ov105_022266b0(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    if (func_020aa570(arg0 + 0x5A0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5A0)))->v();
    }
    var_r5 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        temp_r4 = (s32) (arg0 + 0x20);
        do {
            func_ov105_02225f5c(func_ov105_0222670c(temp_r4, var_r5));
            if (func_ov105_02226714(func_ov105_0222670c(temp_r4, var_r5)) != 0) {
                func_ov105_0222670c(temp_r4, var_r5);
                func_ov105_02226724();
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    return (s32) (M2C_FIELD(arg0, s32 *, 0x1C));
}
}
