#include "m2c.h"

s32 func_0202efcc(s32);                             /* extern */
M2C_UNK func_0202f194(s32);                         /* extern */
s32 func_0202f1ac();                                /* extern */
M2C_UNK func_02051660(s32);                         /* extern */
s32 func_020516e4(M2C_UNK);                         /* extern */
extern s32 data_020da78c;

void func_02030438(void) {
    s32 var_r4;

    var_r4 = func_020516e4(4);
    if (var_r4 != 0) {
        var_r4 = func_0202f1ac();
    }
    if (func_0202efcc(var_r4) != 3) {
        data_020da78c = 0;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0202f194(var_r4);
    func_02051660(var_r4);
}
