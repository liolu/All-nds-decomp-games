#include "m2c.h"

s32 func_02009908();                                /* extern */
s32 func_02009948();                         /* extern */

s32 func_020098a8(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02009908();
    temp_r0 = func_02009948(arg0);
    if ((temp_r4 >= (s32) M2C_FIELD(arg1, s32 *, 4)) && (temp_r4 <= (s32) M2C_FIELD(arg1, s32 *, 0xC)) &&
        (temp_r0 >= (s32) M2C_FIELD(arg1, s32 *, 0)) && (temp_r0 <= (s32) M2C_FIELD(arg1, s32 *, 8))) {
        return 1;
    }
    return 0;
}
