#include "m2c.h"

s32 func_02098924(); /* extern */
M2C_UNK func_020989e0();                /* extern */
M2C_UNK func_02098a28();           /* extern */
extern M2C_UNK func_0209e298;

s32 func_0209e204(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, u32 arg4) {
    s32 var_r5;

    var_r5 = -1;
    if (func_02098924(arg0 + 4, -1, -1, arg1, arg2, 0, 0, &func_0209e298, arg0) == 1) {
        func_020989e0(arg0 + 4, arg3);
        if (arg4 != 0) {
            func_02098a28(arg0 + 4, 0, ((s32) (arg4 + (arg4 >> 0x1F)) >> 1) + 0x40);
        }
        var_r5 = 0;
    }
    return var_r5;
}
