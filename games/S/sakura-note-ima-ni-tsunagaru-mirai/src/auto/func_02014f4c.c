#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
void func_02014f4c(void **arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r1;
    s32 var_r2;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = func_0200e9a4();
    var_r1 = *arg0;
    var_r2 = var_r1;
    if (var_r1 != 0) {
loop_3:
        if (var_r1 == arg1) {
            temp_r1 = M2C_FIELD(var_r1, void **, 8);
            if (var_r1 == var_r2) {
                *arg0 = temp_r1;
            } else {
                M2C_FIELD(var_r2, void **, 8) = temp_r1;
            }
        } else {
            var_r2 = var_r1;
            var_r1 = M2C_FIELD(var_r1, void **, 8);
            if (var_r1 != 0) {
                goto loop_3;
            }
        }
    }
    func_0200e9b8(temp_r0);
}
