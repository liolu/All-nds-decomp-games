#include "m2c.h"

void *func_020322c8();                      /* extern */
s32 func_02081144();                    /* extern */
extern s32 data_020f57c0;

s32 func_020813ac(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0x26;
loop_1:
    temp_r0 = func_020322c8(data_020f57c0, var_r4 - 0x26);
    if ((M2C_FIELD(temp_r0, s32 *, 4) == arg1) && (M2C_FIELD(temp_r0, s32 *, 8) == arg2)) {
        if (arg3 != 0) {
            if (func_02081144(arg0, var_r4) != 0) {
                return 1;
            }
            goto block_9;
        }
        return 1;
    }
block_9:
    var_r4 += 1;
    if (var_r4 > 0x4F) {
        return 0;
    }
    goto loop_1;
}
