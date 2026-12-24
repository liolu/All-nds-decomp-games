#include "m2c.h"

s32 func_020957fc(M2C_UNK);                         /* extern */
s32 func_0209585c();                                /* extern */

s32 func_02095828(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0209585c();
    if (temp_r0 == -1) {
        return 0;
    }
    return (temp_r0 * 0xC) + func_020957fc(arg0);
}
