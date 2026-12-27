#include "m2c.h"

s32 func_020f62dc();                                /* extern */
s32 func_020f7b10();                         /* extern */
s32 func_020f7d94();                         /* extern */
s32 func_02102f98();                                /* extern */
s32 func_021035fc();                             /* extern */
s32 func_0210397c();                         /* extern */
s32 func_02103d98();                         /* extern */

s32 func_021031a4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_020f62dc() != 0) || ((arg1 == 1) && (func_020f7b10(arg0) == 0)) || (func_020f7d94(arg0) == 0)) {
        return 0;
    }
    if (func_0210397c(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_02103d98(arg0);
    if (temp_r4 < func_021035fc(arg1)) {
        return 0;
    }
    if (func_02102f98() != 0) {
        return 1;
    }
    return 0;
}
