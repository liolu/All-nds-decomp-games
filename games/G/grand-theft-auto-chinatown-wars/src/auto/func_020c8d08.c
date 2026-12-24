/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8d08(void *arg0, s32 arg1) {
    s32 var_r2;
    u16 temp_r3;

    temp_r3 = M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 4);
    var_r2  = 0;
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 0xE) & temp_r3) &&
        !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 8) & temp_r3)) {
        var_r2 = 1;
    }
    return var_r2;
}
