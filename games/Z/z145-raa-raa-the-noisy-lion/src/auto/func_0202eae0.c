/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202f618();                    /* extern */
s32 func_0202ff78();                             /* extern */

s32 func_0202eae0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0202ff78(arg0 + 0x34);
    if (temp_r0 == 0) {
        return 1;
    }
    return func_0202f618(temp_r0, arg2);
}
