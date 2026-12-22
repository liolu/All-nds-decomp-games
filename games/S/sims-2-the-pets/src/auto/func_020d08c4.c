/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cff80();                         /* extern */
M2C_UNK func_020d02f0();         /* extern */
M2C_UNK func_020d0348();                  /* extern */
s32 func_020d03e8();                                /* extern */
s32 func_020d0424(); /* extern */
s32 func_020db06c();                             /* extern */

s32 func_020d08c4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r6;

    if (arg1 == 0) {
        return -1;
    }
    temp_r5 = func_020d03e8();
    temp_r6 = func_020d0424(arg0, arg1, 0, func_020db06c(arg1), arg2, temp_r5);
    if ((temp_r5 != 0) && (temp_r6 == -1)) {
        func_020d02f0(arg0, arg1, 0);
    }
    if ((arg2 != 0) && (temp_r6 != -1)) {
        func_020cff80((temp_r6 * 0x2C) + *arg0);
        func_020d0348(arg0, temp_r6);
    }
    return temp_r6;
}
