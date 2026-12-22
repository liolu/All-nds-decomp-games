/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                        /* extern */
s32 func_020665d0();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_0206120c(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r10;
    s32 var_r1;
    s32 var_r2;
    u8 temp_r1_3;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    var_r10 = arg0;
    do {
        temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        if (M2C_FIELD(temp_r1, u8 *, 0x58) == 1) {
            var_r1 = 7;
        } else if (M2C_FIELD(temp_r1, u8 *, 0x8A) == 0) {
            var_r1 = 9;
        } else {
            var_r1 = 8;
        }
        if (func_02003030(var_r10, var_r1) != 0) {
            temp_r1_2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
            if (M2C_FIELD(temp_r1_2, u8 *, 0x58) == 1) {
                var_r0 = 7;
            } else if (M2C_FIELD(temp_r1_2, u8 *, 0x8A) == 0) {
                var_r0 = 9;
            } else {
                var_r0 = 8;
            }
            var_r10 -= var_r0;
        } else {
            temp_r0   = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
            temp_r1_3 = M2C_FIELD(temp_r0, u8 *, 0x58);
            if (temp_r1_3 == 1) {
                var_r2 = 7;
            } else if (M2C_FIELD(temp_r0, u8 *, 0x8A) == 0) {
                var_r2 = 9;
            } else {
                var_r2 = 8;
            }
            if (temp_r1_3 == 1) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 3;
            }
            var_r10 += (var_r0_2 - 1) * var_r2;
        }
    } while (var_r10 >= func_020665d0());
    return var_r10;
}
