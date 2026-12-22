/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02023a14(void *arg0) {
    s32 var_r2;
    u32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0xF84) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xF8E) != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0xF98);
    var_r2  = 0;
    switch (temp_r1) {
        default:
            break;
        case 2:
            var_r2 = 1;
            break;
        case 4:
            var_r2 = 1;
            break;
        case 5:
            var_r2 = 1;
            break;
        case 3:
        case 6:
            if ((M2C_FIELD(arg0, u8 *, 0xF60) == 0) && (M2C_FIELD(arg0, s32 *, 0xF20) == 3) &&
                (M2C_FIELD(arg0, s32 *, 0xF1C) == 0)) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            break;
        case 7:
            var_r2 = 1;
            break;
    }
    if (var_r2 != 0) {
        M2C_FIELD(arg0, u8 *, 0xF8E) = 1U;
    }
}
