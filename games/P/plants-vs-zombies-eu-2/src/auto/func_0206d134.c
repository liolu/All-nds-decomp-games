/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206d134(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2B4);
    if (temp_r1 == 0) {
        return 0;
    }
    var_r2 = 0;
    if (temp_r1 == 1) {
        temp_r1_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2BC), void **, 8), s32 *, 0x138);
        if (temp_r1_2 != 0) {
            var_r2 = temp_r1_2;
        }
    }
    if ((var_r2 == 0x1D) || ((u32) (var_r2 - 0x32) <= 1U)) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x5FC);
    if ((temp_r2 != 0) && (M2C_FIELD(arg0, s32 *, 0x658) == 0x2B)) {
        return 0;
    }
    if ((temp_r2 != 0) && (M2C_FIELD(arg0, s32 *, 0x658) == 0x37)) {
        return 0;
    }
    return 1;
}
