/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0209a664();                    /* extern */
extern M2C_UNK data_ov001_0219c194;

s32 func_ov001_02118e34(void) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    if (func_ov001_0209a664((M2C_UNK *) ((s8 *) &data_ov001_0219c194 + (var_r5 << 5))) != 0) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 6) {
        return 0;
    }
    goto loop_1;
}
