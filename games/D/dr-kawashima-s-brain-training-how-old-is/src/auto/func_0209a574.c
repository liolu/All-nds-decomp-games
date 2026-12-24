/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209a600(M2C_UNK, M2C_UNK, s32 *);         /* extern */
M2C_UNK func_0209a670(M2C_UNK, s32);                /* extern */

s32 func_0209a574(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0209a600(arg0, arg1, &sp0);
    if (temp_r0 >= 0) {
        func_0209a670(arg0, sp0);
    }
    return temp_r0;
}
