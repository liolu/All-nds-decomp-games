/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093eac();      /* extern */
s32 func_02093f24();                                /* extern */
s32 func_0209463c(); /* extern */
M2C_UNK func_0209c84c();                    /* extern */

s32 func_02094da0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02093f24();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0209463c(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02093eac(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0209c84c(temp_r0, temp_r0_2);
    return temp_r0;
}
