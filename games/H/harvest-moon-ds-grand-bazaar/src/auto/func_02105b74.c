#include "m2c.h"

M2C_UNK func_020c4120();     /* extern */
s32 func_02114434();     /* extern */
extern M2C_UNK data_02153820;
extern s8 data_0227ee40;

void func_02105b74(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s8 var_r1;

    func_020c4120(&data_02153820, arg0 + 6, 6);
    if (func_02114434(arg0, arg0 + 6, arg1 - 6, arg2, arg3) < 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    data_0227ee40 = var_r1;
}
