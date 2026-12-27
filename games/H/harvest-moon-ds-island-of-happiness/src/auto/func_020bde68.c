#include "m2c.h"

s32 func_02046a18();                     /* extern */
s32 func_02047b4c();                 /* extern */
s8 *func_020494c8();                                /* extern */
s32 func_020631a0();                        /* extern */
s32 func_02064024();                                /* extern */
extern s32 data_0211520c;
extern void *data_02115210;

s32 func_020bde68(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = -1;
    if (((arg1 == 1) && (func_02047b4c(data_02115210, 0) == 0)) || ((arg1 == 2) && (func_02047b4c(data_02115210, 0) == 1))) {
        var_r4 = M2C_FIELD(data_02115210, s32 *, 0x44);
    } else if ((func_02046a18(data_02115210, arg1) == 1) && ((func_02064024() == 0) || ((s32) *func_020494c8() < 6))) {
        var_r4 = func_020631a0(data_0211520c, arg1);
    }
    return var_r4;
}
