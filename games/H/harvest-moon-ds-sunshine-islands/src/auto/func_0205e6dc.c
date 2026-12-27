#include "m2c.h"

s32 func_0205c3c8();                         /* extern */
void *func_0205cc1c();                  /* extern */
s32 func_0205cd08();                             /* extern */

s32 func_0205e6dc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_2;

    var_r4 = -1;
    var_r5 = 0;
    if (func_0205c3c8(arg2) > 0) {
        do {
            temp_r0 = func_0205cc1c(var_r5, arg2);
            temp_r1 = M2C_FIELD(temp_r0, s32 *, 0);
            if ((temp_r1 != -1) && (((u32) (M2C_FIELD(temp_r0, u8 *, 0x13) << 0x18) >> 0x1C) == 0) &&
                (arg1 == func_0205cd08(temp_r1))) {
                var_r4 = var_r5;
            }
            var_r5 += 1;
        } while (var_r5 < func_0205c3c8(arg2));
    }
    if (var_r4 != -1) {
        temp_r0_2                        = func_0205cc1c(var_r4, arg2);
        M2C_FIELD(temp_r0_2, u8 *, 0x13) = (u8) ((M2C_FIELD(temp_r0_2, u8 *, 0x13) & ~0xF0) | 0x10);
    }
    return var_r4;
}
