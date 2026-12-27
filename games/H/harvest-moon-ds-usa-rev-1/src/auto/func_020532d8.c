#include "m2c.h"

M2C_UNK func_020264b8();                            /* extern */
M2C_UNK func_02130740(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022c7b4c;

void func_020532d8(s32 arg0) {
    s32 var_r6;
    s32 var_r7;

    func_020264b8();
    var_r6 = 0;
    var_r7 = arg0 + 0x2594;
    do {
        func_02130740(&data_022c7b4c, 0, 0, var_r7 + 4, 0);
        var_r6 += 1;
        var_r7 += 0x40;
    } while (var_r6 < 9);
}
