/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
s32 func_0203f244();                        /* extern */
M2C_UNK func_0203f2ac();                    /* extern */
s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */
s32 func_ov002_0213c9e0();                       /* extern */

s32 func_02088bac(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 1;
    }
    if (func_02076fb4() == 0) {
        temp_r0_2 = func_02076de4(0);
        if (func_0203f244(temp_r0, temp_r0_2) == 0) {
            return 1;
        }
        func_0203f2ac(temp_r0, temp_r0_2);
        return 0;
    }
    return func_ov002_0213c9e0(temp_r0);
}
