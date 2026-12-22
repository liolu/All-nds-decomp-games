/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 *func_02005950();                   /* extern */

s32 func_0200e7ac(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    u16 *temp_r7;
    u16 *temp_r7_2;

    var_r4  = 1;
    temp_r7 = func_02005950();
    if ((*temp_r7 - *func_02005950(arg0, arg1 + 1)) == 0) {
        temp_r7_2 = func_02005950(arg0, arg1);
        if ((M2C_FIELD(temp_r7_2, u16 *, 2) - M2C_FIELD(func_02005950(arg0, arg1 + 1), u16 *, 2)) == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
