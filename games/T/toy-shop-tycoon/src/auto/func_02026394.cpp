/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
extern "C" {
void func_0200a26c(...);
s32 func_0200a54c(...);
s32 func_02027174(...);
s32 func_0200a690(...);
void func_020271a0(...);
M2C_UNK func_0200a594(...);

s32 func_02026394(s32 arg0, s32 arg1) {
    s32 sp0[18];
    s32 var_r4;
    s32 temp_r5;

    var_r4 = (s32) (0);
    func_0200a26c(sp0, arg1);
    if (func_0200a54c(sp0, arg0) != 0) {
        temp_r5 = (s32) (M2C_FIELD(sp0, s32 *, 40) - M2C_FIELD(sp0, s32 *, 36));
        var_r4  = (s32) (func_02027174(temp_r5, arg1));
        if ((var_r4 != 0) && (temp_r5 != func_0200a690(sp0, var_r4, temp_r5))) {
            if (var_r4 != 0) {
                func_020271a0(var_r4);
            }
            var_r4 = (s32) (0);
        }
        func_0200a594(sp0);
    }
    return (s32) (var_r4);
}
}
