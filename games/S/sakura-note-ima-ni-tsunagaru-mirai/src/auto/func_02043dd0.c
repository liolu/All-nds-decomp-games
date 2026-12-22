#include "m2c.h"

s32 func_02040d20();                  /* extern */
M2C_UNK func_0204344c(); /* extern */
extern M2C_UNK data_021c0570;

void func_02043dd0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = arg6;
    temp_r0 = func_02040d20(&data_021c0570, arg4);
    if (temp_r0 != 0) {
        var_r4 |= 0x100000;
    }
    if (arg1 & 0x80000000) {
        func_0204344c(arg0, (arg1 & ~0x80000000) | 0x80000000, -1, arg2, temp_r0, arg5, arg3, 1, 0xA0, var_r4, arg7);
        return;
    }
    func_0204344c(arg0, arg1, -1, arg2, temp_r0, arg5, arg3, 1, 0xA0, var_r4, arg7);
}
