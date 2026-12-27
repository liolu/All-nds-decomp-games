#include "m2c.h"

s32 func_020319c4();                         /* extern */
s32 func_020ad330();                                /* extern */

u8 func_020ad344(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020ad330();
    return (u8) (temp_r4 - (func_020319c4(arg1) * 4));
}
