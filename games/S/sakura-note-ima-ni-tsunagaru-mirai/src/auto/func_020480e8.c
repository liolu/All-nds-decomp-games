#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
M2C_UNK func_020451c0();     /* extern */
extern M2C_UNK data_021c0648;

s32 func_020480e8(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r2;
    s32 var_r4;

    if (func_0202abf8(arg0, 0) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    temp_r2 = func_0202abf8(arg0, 1);
    if (var_r4 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020451c0(&data_021c0648, var_r1, temp_r2);
    func_0202ae80(arg0, 1);
    return 1;
}
