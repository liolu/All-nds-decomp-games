#include "m2c.h"

M2C_UNK func_02006f70();                    /* extern */
s32 func_020974b8();                                /* extern */
s32 func_020974e0();      /* extern */
s32 func_02097774(); /* extern */

s32 func_02097d68(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020974b8();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_02097774(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020974e0(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02006f70(temp_r0, temp_r0_2);
    return temp_r0;
}
