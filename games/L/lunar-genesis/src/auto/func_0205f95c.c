/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021cdc(M2C_UNK);                     /* extern */
M2C_UNK func_020602e4(M2C_UNK);                     /* extern */
s32 func_02060344();                                /* extern */

s32 func_0205f95c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02060344();
    if (temp_r0 != 0) {
        func_020602e4(arg0);
        func_02021cdc(arg1);
    }
    return temp_r0;
}
