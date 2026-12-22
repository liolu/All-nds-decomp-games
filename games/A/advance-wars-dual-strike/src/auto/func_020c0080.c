/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ed68();                            /* extern */
s32 func_020dad04();                                /* extern */

s32 func_020c0080(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = arg2 & 2;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0201ed68();
    return func_020dad04();
}
