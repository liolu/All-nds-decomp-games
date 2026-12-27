/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */
s32 func_0200c174();                                /* extern */
extern M2C_UNK data_ov001_0216cee0;

s32 func_ov001_020687f0(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov001_0216cee0, s8 *, 0) == func_0200c174()) {
        if ((s32) M2C_FIELD(&data_ov001_0216cee0, s8 *, 1) > (s32) M2C_FIELD(func_0200c0bc(), s8 *, 8)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((s32) M2C_FIELD(&data_ov001_0216cee0, s8 *, 0) > func_0200c174()) {
        return 1;
    }
    return 0;
}
