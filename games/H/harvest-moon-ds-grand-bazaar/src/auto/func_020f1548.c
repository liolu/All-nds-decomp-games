#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
s32 func_02104998();                         /* extern */
M2C_UNK func_021051ac();                     /* extern */
s32 func_02105434();                                /* extern */
M2C_UNK func_02122a3c(); /* extern */
extern M2C_UNK func_020f6454;
extern M2C_UNK func_020f6468;
extern M2C_UNK func_020f6484;
extern M2C_UNK func_020f649c;

s32 func_020f1548(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0;
    func_02000b9c(0x02000BDC);
    temp_r4 = func_02104998(arg0);
    if (func_02105434() != 0) {
        func_021051ac(arg0);
        var_r5 = 1;
    }
    if (temp_r4 < 0) {
        if (var_r5 != 0) {
            var_r4 = 2;
        } else {
            var_r4 = 3;
        }
    } else if (var_r5 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02122a3c(&func_020f6454, &func_020f6484, &func_020f6468, &func_020f649c);
    return var_r4;
}
