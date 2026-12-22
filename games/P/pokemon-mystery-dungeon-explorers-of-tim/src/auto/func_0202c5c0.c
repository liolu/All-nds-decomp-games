#include "m2c.h"

u8 func_0202c570();                /* extern */
extern M2C_UNK data_0208f2ec;
extern void *data_020a8478;

u8 func_0202c5c0(M2C_UNK *arg0) {
    u8 var_r0;

    if (M2C_FIELD(data_020a8478, u8 *, 0x10) != 0) {
        if (arg0 != NULL) {
            if (func_0202c570(arg0, data_020a8478 + 0x14) != 0) {
                return 1U;
            }
            goto block_6;
        }
        if (func_0202c570(&data_0208f2ec, data_020a8478 + 0x14) == 0) {
            return 1U;
        }
        goto block_6;
    }
block_6:
    if (arg0 != NULL) {
        return func_0202c570(arg0, data_020a8478 + 0xC4);
    }
    if (func_0202c570(&data_0208f2ec, data_020a8478 + 0x14) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
