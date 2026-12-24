#include "m2c.h"

s32 func_0201ba94();                                /* extern */
M2C_UNK func_020829cc(); /* extern */
void *func_020a0040();                      /* extern */
extern M2C_UNK data_020b92a0;
extern M2C_UNK data_020b92a8;
extern M2C_UNK data_020b92ac;

void *func_0202cb98(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    temp_r0 = arg0 - 0x800000;
    if ((temp_r0 > 0) && (temp_r0 < 0xD)) {
        if (temp_r0 < 7) {
            var_r1 = temp_r0 - 1;
        } else {
            var_r1 = temp_r0 - 7;
        }
        var_r2  = 0;
        var_r3  = 0;
        temp_r1 = var_r1 + (M2C_FIELD(arg1, s16 *, 0x1A8) * 4);
        if (temp_r1 < 0x14) {
            temp_r0_2 = (temp_r1 * 0x14) + (s32) arg1;
            var_r2    = M2C_FIELD(temp_r0_2, s32 *, 0x20);
            var_r3    = M2C_FIELD(temp_r0_2, s32 *, 0x24);
        }
        func_020829cc(arg1 + 0x75C, &data_020b92a0, var_r2, var_r3);
        return arg1 + 0x75C;
    }
    if (temp_r0 == 0x1D) {
        func_020829cc(arg1 + 0x75C, &data_020b92a8, M2C_FIELD(arg1, s16 *, 0x1A8) + 1);
        return arg1 + 0x75C;
    }
    if (temp_r0 == 0x1E) {
        func_020829cc(arg1 + 0x75C, &data_020b92ac, M2C_FIELD(arg1, s32 *, 0x1A4));
        return arg1 + 0x75C;
    }
    return func_020a0040(func_0201ba94(), arg0);
}
