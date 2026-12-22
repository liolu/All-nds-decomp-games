#include "m2c.h"

s32 func_0208c680();                                /* extern */
extern s32 data_020f4634;
extern M2C_UNK data_021527d8;

void func_0208c63c(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (func_0208c680() == 0) {
        return;
    }
    data_020f4634 = arg0;
    if (var_r4 >= 0x22) {
        return;
    }
    if (arg0 != 9) {
        var_r4 = 0;
    }
    M2C_FIELD(&data_021527d8, s32 *, 0x14) = var_r4;
}
