/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020c1a80();                             /* extern */
extern void **data_027e0058;

s32 func_020cccdc(void) {
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    void *temp_r2;
    void *var_r0;

    var_r6 = 0;
    var_r8 = 0;
    var_r0 = *data_027e0058;
    if ((s32) M2C_FIELD(var_r0, u16 *, 0x5146) > 0) {
        do {
            var_r7 = 0;
            if ((s32) M2C_FIELD(var_r0, u16 *, 0x5144) > 0) {
                do {
                    if ((func_020c1a80(
                             M2C_FIELD((M2C_FIELD((var_r0 + (var_r8 * 2)), u16 *, 0x3758) + (var_r0 + var_r7)), u8 *, 0x1420) &
                             0x1F) != 0) ||
                        (temp_r2 = *data_027e0058,
                         (M2C_FIELD((M2C_FIELD((temp_r2 + (var_r8 * 2)), u16 *, 0x3758) + (temp_r2 + var_r7)), u8 *, 0x539C) !=
                          0))) {
                        var_r6 += 1;
                    }
                    var_r7 += 1;
                    var_r0 = *data_027e0058;
                } while (var_r7 < (s32) M2C_FIELD(var_r0, u16 *, 0x5144));
            }
            var_r8 += 1;
        } while (var_r8 < (s32) M2C_FIELD(var_r0, u16 *, 0x5146));
    }
    if (var_r6 >= 0x63) {
        return 0;
    }
    return 1;
}
