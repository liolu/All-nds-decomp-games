#include "m2c.h"

void *func_020322c8();                      /* extern */
s32 func_02081144();                    /* extern */
extern s32 data_020f57c0;

s32 func_0208142c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    var_r4 = 0;
    var_r5 = 0x26;
    do {
        temp_r0 = func_020322c8(data_020f57c0, var_r5 - 0x26);
        if ((M2C_FIELD(temp_r0, s32 *, 4) == arg1) && (M2C_FIELD(temp_r0, s32 *, 8) == arg2)) {
            if (func_02081144(arg0, var_r5) != 0) {
                var_r4 += 1;
            }
        }
        var_r5 += 1;
    } while (var_r5 <= 0x4F);
    return var_r4;
}
