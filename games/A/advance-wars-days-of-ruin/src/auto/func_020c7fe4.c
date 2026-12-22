#include "m2c.h"

s32 func_02086680();                             /* extern */
s32 func_020c7e6c();                                /* extern */
s32 func_020c8020();                         /* extern */

s32 func_020c7fe4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020c7e6c();
    if (func_020c8020(arg0) != 0) {
        return temp_r4 + 6;
    }
    return func_02086680(0xC00002EC);
}
