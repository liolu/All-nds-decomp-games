/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cff80();                         /* extern */
M2C_UNK func_020d02f0();         /* extern */
M2C_UNK func_020d0348();                  /* extern */
s32 func_020d03e8();                                /* extern */
s32 func_020d0424(); /* extern */

s32 func_020d0818(s32 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r6;

    if (arg1 == 0) {
        return -1;
    }
    temp_r0 = func_020d03e8();
    temp_r6 = func_020d0424(arg0, arg1, 0, arg2, arg3, temp_r0);
    if ((temp_r0 != 0) && (temp_r6 == -1)) {
        func_020d02f0(arg0, arg1, 0);
    }
    if ((arg3 != 0) && (temp_r6 != -1)) {
        func_020cff80((temp_r6 * 0x2C) + *arg0);
        func_020d0348(arg0, temp_r6);
    }
    return temp_r6;
}
