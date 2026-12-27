#include "m2c.h"

s32 func_0203f1b4();                        /* extern */
M2C_UNK func_0203f7d4();     /* extern */
M2C_UNK func_02044ed8();                   /* extern */
M2C_UNK func_02044ee4();                   /* extern */
M2C_UNK func_02044ef8();                   /* extern */
extern s32 data_020f57c8;

void func_0203ee5c(M2C_UNK arg0) {
    M2C_UNK sp0;
    s32 var_r6;

    func_02044ed8(&sp0);
    func_02044ef8(&sp0);
    var_r6 = 0;
    do {
        if (func_0203f1b4(data_020f57c8, var_r6) != 0) {
            func_0203f7d4(arg0, &sp0, var_r6);
        }
        var_r6 += 1;
    } while (var_r6 < 0x89);
    func_02044ee4(&sp0);
}
