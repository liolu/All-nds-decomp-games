#include "m2c.h"

s32 func_01ff98e0();                        /* extern */

s32 func_0203f578(void *arg0) {
    s16 temp_r0;
    s16 temp_r1_2;
    s32 var_r2;
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x29);
    var_r2  = 0x1000;
    switch (temp_r1) {
        default:
            break;
        case 0:
        case 3:
        case 4:
            var_r2 = 0;
            break;
        case 1:
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x20);
            if (temp_r1_2 != 0) {
                temp_r0 = M2C_FIELD(arg0, s16 *, 4);
                var_r2  = func_01ff98e0(((s32) (temp_r0 + ((u32) temp_r0 >> 0x1F)) >> 1) << 0xC, temp_r1_2 << 0xC);
            }
            break;
    }
    return var_r2;
}
