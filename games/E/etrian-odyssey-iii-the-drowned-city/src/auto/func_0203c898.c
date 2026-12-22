/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203c888();                           /* extern */

void *func_0203c898(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
loop_1:
    temp_r0 = func_0203c888(var_r4);
    if ((M2C_FIELD(temp_r0, u8 *, 0) == arg0) && (M2C_FIELD(temp_r0, s8 *, 1) == arg1)) {
        if (M2C_FIELD(temp_r0, s8 *, 2) == arg2) {
            return temp_r0;
        }
        goto block_7;
    }
block_7:
    var_r4 += 1;
    if (var_r4 >= 8) {
        return NULL;
    }
    goto loop_1;
}
