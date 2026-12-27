#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
s32 func_ov008_021bf8e8();                   /* extern */
s32 func_ov008_021bfb6c();                   /* extern */
s32 func_ov008_021cb16c();                       /* extern */
s32 func_ov008_021cb4ec();                   /* extern */
s32 func_ov008_021cb908();                   /* extern */

s32 func_ov008_021cad94(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_ov008_021be060() != 0) || ((arg1 == 1) && (func_ov008_021bf8e8(arg0) == 0)) ||
        (func_ov008_021bfb6c(arg0) == 0)) {
        return 0;
    }
    if (func_ov008_021cb4ec(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_ov008_021cb908(arg0);
    if (temp_r4 >= func_ov008_021cb16c(arg1)) {
        return 1;
    }
    return 0;
}
