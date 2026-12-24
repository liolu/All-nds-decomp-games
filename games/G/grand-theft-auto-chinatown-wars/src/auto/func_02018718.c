/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018718(void *arg0, void *arg1) {
    s32 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 8) == M2C_FIELD(arg1, u8 *, 8)) && (M2C_FIELD(arg0, u8 *, 9) == M2C_FIELD(arg1, u8 *, 9)) &&
        (M2C_FIELD(arg0, u8 *, 0xA) == M2C_FIELD(arg1, u8 *, 0xA)) &&
        (M2C_FIELD(arg0, u8 *, 0xB) == M2C_FIELD(arg1, u8 *, 0xB)) &&
        (M2C_FIELD(arg0, u8 *, 0xC) == M2C_FIELD(arg1, u8 *, 0xC)) &&
        (M2C_FIELD(arg0, u8 *, 0xD) == M2C_FIELD(arg1, u8 *, 0xD))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 1;
    }
    return 0;
}
