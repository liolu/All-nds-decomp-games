/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202f534();                    /* extern */
s32 func_0202fe94();                             /* extern */

s32 func_0202e9fc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0202fe94(arg0 + 0x34);
    if (temp_r0 == 0) {
        return 1;
    }
    return func_0202f534(temp_r0, arg2);
}
