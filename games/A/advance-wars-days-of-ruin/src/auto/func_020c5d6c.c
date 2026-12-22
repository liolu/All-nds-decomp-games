#include "m2c.h"

s32 func_020bee64();                                /* extern */
M2C_UNK func_020befd8();                            /* extern */
extern u8 data_02168f0c;

u8 func_020c5d6c(void) {
    u8 var_r0;

    if (data_02168f0c != 0) {
        return 2U;
    }
    func_020befd8();
    if (func_020bee64() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
