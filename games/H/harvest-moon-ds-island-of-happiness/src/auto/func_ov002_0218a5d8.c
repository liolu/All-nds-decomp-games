#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_ov002_0218a65c();     /* extern */
extern M2C_UNK data_ov002_021a53e4;
extern M2C_UNK func_ov002_0218a43c;
extern M2C_UNK func_ov002_0218a46c;

s32 func_ov002_0218a5d8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_0203c874(0x248, &data_ov002_021a53e4);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_0203aa2c(temp_r0, 0x12, 0x20, 8, &func_ov002_0218a43c, &func_ov002_0218a46c);
    }
    var_r6 = var_r5;
    var_r4 = 0;
    do {
        func_ov002_0218a65c(var_r6, arg0, var_r4);
        var_r4 += 1;
        var_r6 += 0x20;
    } while (var_r4 < 0x12);
    return var_r5;
}
