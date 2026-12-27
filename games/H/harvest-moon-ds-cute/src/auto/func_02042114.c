#include "m2c.h"

M2C_UNK func_0201fed8();                            /* extern */
M2C_UNK func_0211959c(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022cbd38;

void func_02042114(s32 arg0) {
    s32 var_r6;
    s32 var_r7;

    func_0201fed8();
    var_r6 = 0;
    var_r7 = arg0 + 0x2594;
    do {
        func_0211959c(&data_022cbd38, 0, 0, var_r7 + 4, 0);
        var_r6 += 1;
        var_r7 += 0x40;
    } while (var_r6 < 9);
}
