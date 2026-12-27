#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_ov002_0219cd4c();     /* extern */
extern M2C_UNK func_ov002_0219cc9c;
extern M2C_UNK func_ov002_0219ccbc;

s32 func_ov002_0219ccec(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(4, 0x48, 8, &func_ov002_0219cc9c, &func_ov002_0219ccbc);
    var_r5  = temp_r0;
    var_r6  = 0;
    do {
        func_ov002_0219cd4c(var_r5, arg0, var_r6);
        var_r6 += 1;
        var_r5 += 0x48;
    } while (var_r6 < 4);
    return temp_r0;
}
