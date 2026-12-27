#include "m2c.h"

s32 func_0200e048();                       /* extern */
extern M2C_UNK data_020f2ddc;

s32 func_02092198(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x3CD) != 0) {
        if (func_0200e048(&data_020f2ddc) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
