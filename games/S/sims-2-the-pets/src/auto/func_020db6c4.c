/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020db9f8();                         /* extern */
s32 func_020dba44();                                /* extern */

s32 func_020db6c4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020dba44();
    temp_r0 = func_020db9f8(arg0);
    if (temp_r4 == 0) {
        return 0;
    }
    if ((arg1 < 0) || (arg1 >= temp_r0)) {
        return 0;
    }
    return (arg1 * 0x8C) + temp_r4;
}
