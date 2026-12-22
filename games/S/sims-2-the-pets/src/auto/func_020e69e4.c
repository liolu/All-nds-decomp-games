/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc460();                    /* extern */
s32 func_020e58b0();      /* extern */
s32 func_020e5934();                                /* extern */
s32 func_020e6184(); /* extern */

s32 func_020e69e4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020e5934();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020e6184(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020e58b0(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_020bc460(temp_r0, temp_r0_2);
    return temp_r0;
}
