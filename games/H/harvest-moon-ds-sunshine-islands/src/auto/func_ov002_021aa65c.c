#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_ov002_021aa6bc();              /* extern */
extern M2C_UNK func_ov002_021aa538;
extern M2C_UNK func_ov002_021aa550;

s32 func_ov002_021aa65c(void) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(6, 0x18, 8, &func_ov002_021aa538, &func_ov002_021aa550);
    var_r5  = temp_r0;
    var_r6  = 0;
    do {
        func_ov002_021aa6bc(var_r5, var_r6);
        var_r6 += 1;
        var_r5 += 0x18;
    } while (var_r6 < 6);
    return temp_r0;
}
