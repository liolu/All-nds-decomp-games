#include "m2c.h"

extern s32 data_0212735c;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

u8 func_020abf3c(u8 arg0) {
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;

    var_r0 = arg0;
    if (var_r0 == 3) {
        if (data_027e01d8 == data_027e00c8) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 1) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = 0;
        }
        var_r0 = var_r0_3;
    }
    return M2C_FIELD((data_0212735c + var_r0), u8 *, 2);
}
