/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();           /* extern */
s32 func_0201c680();                                /* extern */
M2C_UNK func_020ccb94();                            /* extern */
M2C_UNK func_020ccbc8();                         /* extern */
s32 func_020d5fd8();                     /* extern */

void func_020d6000(void *arg0) {
    s32 var_r5;
    s32 var_r7;

    var_r5 = M2C_FIELD(arg0, s32 *, 0x38);
    if (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
        do {
            if (func_020d5fd8(arg0, var_r5) != 0) {
                func_020ccbc8((var_r5 - M2C_FIELD(arg0, s32 *, 0x38)) + 1);
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x70));
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) > 0) {
        do {
            if (func_020d5fd8(arg0, var_r7) == 0) {
                func_020ccb94();
                func_0200616c((var_r7 * 0x10C) + M2C_FIELD(arg0, s32 *, 0x3C), func_0201c680(), 0x10C);
            }
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x38));
    }
    M2C_FIELD(arg0, s8 *, 0x90)  = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = -1;
}
