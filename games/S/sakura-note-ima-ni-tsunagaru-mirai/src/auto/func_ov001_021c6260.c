#include "m2c.h"

s32 func_ov001_021c5fd4();
s32 func_ov001_021c59e4();
void func_ov001_021c5cf4();
s32 func_ov001_021c6260(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_ov001_021c5fd4(arg0);
    if (var_r4 == 0) {
        if (func_ov001_021c59e4(arg0, arg0, 1) & 2) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if ((var_r4 == 1) && (arg1 == 1)) {
            M2C_FIELD(arg0, s32 *, 0x7D4) = 0;
            func_ov001_021c5cf4(arg0);
        }
    }
    return var_r4;
}
