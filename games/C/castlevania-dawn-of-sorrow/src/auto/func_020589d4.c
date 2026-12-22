/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020579a0();      /* extern */
s32 func_02057a24();                                /* extern */
s32 func_02058258(); /* extern */
M2C_UNK func_02060008();                    /* extern */

s32 func_020589d4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02057a24();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02058258(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020579a0(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02060008(temp_r0, temp_r0_2);
    return temp_r0;
}
