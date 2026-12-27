#include "m2c.h"

M2C_UNK func_0201ceb4();     /* extern */
s32 func_ov008_021b6260(); /* extern */
extern M2C_UNK data_ov008_021f592c;
extern s8 data_ov008_021fb6a0;

void func_ov008_021a79b0(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s8 var_r1;

    func_0201ceb4(&data_ov008_021f592c, arg0 + 6, 6);
    if (func_ov008_021b6260(arg0, arg0 + 6, arg1 - 6, arg2, arg3) < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_ov008_021fb6a0 = var_r1;
}
