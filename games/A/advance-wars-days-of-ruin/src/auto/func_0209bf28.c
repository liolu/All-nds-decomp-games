#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_021032d8;
extern M2C_UNK data_02103300;
extern M2C_UNK data_02103328;

u8 func_0209bf28(void) {
    u8 var_r0;

    if (func_01ffa770(&data_02103328) != 0) {
        return 1U;
    }
    if (func_01ffa770(&data_021032d8) != 0) {
        return 1U;
    }
    if (func_01ffa770(&data_02103300) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
