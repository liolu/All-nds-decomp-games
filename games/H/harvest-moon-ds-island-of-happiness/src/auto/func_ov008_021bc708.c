#include "m2c.h"

s32 func_020319c4();                                /* extern */
M2C_UNK func_020319e0();                /* extern */
s32 func_ov008_021bc65c();                          /* extern */

s32 func_ov008_021bc708(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_ov008_021bc65c();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_020319c4() >= arg3) {
        return 0;
    }
    func_020319e0(arg2, temp_r0);
    return 1;
}
