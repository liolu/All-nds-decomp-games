/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_02105250();        /* extern */
s32 func_ov003_0228f3dc();                 /* extern */
s32 func_ov003_0228f48c();                 /* extern */
extern M2C_UNK data_0205cf60;

s32 func_02010548(M2C_UNK arg0) {
    s32 var_r0;

    if ((func_ov001_02105250(arg0, &data_0205cf60) == 0) && (func_ov003_0228f3dc(&data_0205cf60) != 0)) {
        if (func_ov003_0228f48c(&data_0205cf60) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return -1;
}
