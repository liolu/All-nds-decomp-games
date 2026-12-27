#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_ov002_0219c360();     /* extern */
extern M2C_UNK func_ov002_0219c09c;
extern M2C_UNK func_ov002_0219c104;

s32 func_ov002_0219c300(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(6, 0x4C, 8, &func_ov002_0219c09c, &func_ov002_0219c104);
    var_r5  = temp_r0;
    var_r6  = 0;
    do {
        func_ov002_0219c360(var_r5, arg0, var_r6);
        var_r6 += 1;
        var_r5 += 0x4C;
    } while (var_r6 < 6);
    return temp_r0;
}
