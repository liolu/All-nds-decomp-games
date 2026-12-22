/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d4cd4();                             /* extern */
s32 func_020d6ab4();                        /* extern */
s32 func_020d7724();                                /* extern */
s32 func_020d7734();                                /* extern */

s32 func_020d693c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0xA) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = func_020d6ab4(func_020d7734(), temp_r4);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = func_020d6ab4(func_020d7724(), temp_r4);
    }
    if (func_020d4cd4(temp_r4) != 0) {
        return temp_r4;
    }
    return 0;
}
