#include "m2c.h"

M2C_UNK func_02027174();                            /* extern */
M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022bcf4c;

void func_020543e0(s32 arg0) {
    s32 var_r6;
    s32 var_r7;

    func_02027174();
    var_r6 = 0;
    var_r7 = arg0 + 0x2594;
    do {
        func_02125760(&data_022bcf4c, 0, 0, var_r7 + 4, 0);
        var_r6 += 1;
        var_r7 += 0x40;
    } while (var_r6 < 9);
}
