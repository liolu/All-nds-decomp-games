/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020db9f8();                                /* extern */
s32 func_020dba70();                         /* extern */

s32 func_020db7b0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020db9f8();
    if ((arg1 < 0) || (arg1 >= temp_r0_2)) {
        return 0;
    }
    temp_r0 = func_020dba70(arg0);
    if (temp_r0 != 0) {
        return temp_r0 + (arg1 * 8);
    }
    return 0;
}
