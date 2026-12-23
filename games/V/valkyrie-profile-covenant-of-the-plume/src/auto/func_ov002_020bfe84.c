#include "m2c.h"

extern u16 data_020b8258;

s32 func_ov002_020bfe84(void *arg0) {
    s32 var_r3;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x58);
    var_r3  = 0;
    if (temp_r2 != 0) {
        if ((s32) data_020b8258 >= (s32) temp_r2) {
            M2C_FIELD(arg0, u8 *, 0x58) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x58) = (u8) (temp_r2 - data_020b8258);
        }
    } else {
        var_r3 = 1;
    }
    return var_r3;
}
