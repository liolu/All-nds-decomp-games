/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                        /* extern */
s32 func_020665d0();                                /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_02061050(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r7;
    void *temp_r1;
    void *temp_r1_2;

    var_r7 = arg0;
    do {
        temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
        if (M2C_FIELD(temp_r1, u8 *, 0x58) == 1) {
            var_r1 = 7;
        } else if (M2C_FIELD(temp_r1, u8 *, 0x8A) == 0) {
            var_r1 = 9;
        } else {
            var_r1 = 8;
        }
        if (func_02002fd8(var_r7, var_r1) != 0) {
            var_r7 -= 1;
        } else {
            temp_r1_2 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
            if (M2C_FIELD(temp_r1_2, u8 *, 0x58) == 1) {
                var_r0 = 7;
            } else if (M2C_FIELD(temp_r1_2, u8 *, 0x8A) == 0) {
                var_r0 = 9;
            } else {
                var_r0 = 8;
            }
            var_r7 += var_r0 - 1;
        }
    } while (var_r7 >= func_020665d0());
    return var_r7;
}
