/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02040b18(void *arg0) {
    s32 var_r0;
    s32 var_r2;
    void *temp_r3;

    temp_r3 = arg0 + 0xD0;
    if (M2C_FIELD(arg0, s16 *, 0x68) != 0xFFF) {
        var_r2 = -8;
    } else {
        var_r2 = -0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x292) == 1) {
        var_r0 = M2C_FIELD(temp_r3, s32 *, 0x2C) + M2C_FIELD(temp_r3, s32 *, 0x34);
    } else {
        var_r0 = M2C_FIELD(temp_r3, s32 *, 0x20) + M2C_FIELD(temp_r3, s32 *, 0x28);
    }
    return var_r2 + var_r0;
}
