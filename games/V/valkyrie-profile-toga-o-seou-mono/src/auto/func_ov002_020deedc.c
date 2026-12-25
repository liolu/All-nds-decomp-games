/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020deedc(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xCC);
    var_r0  = M2C_FIELD(temp_r3, s32 *, 0x14);
    var_r1  = M2C_FIELD(temp_r3, s32 *, 0x18) + arg1;
    if (var_r0 < var_r1) {
        var_r1 = var_r0;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (M2C_FIELD(temp_r3, u8 *, 0x112) == 1) {
        var_r0 = 0x1869F;
        if (var_r1 > 0x1869F) {
            var_r1 = 0x1869F;
        }
    } else {
        var_r0 = 0xF423F;
        if (var_r1 > 0xF423F) {
            var_r1 = 0xF423F;
        }
    }
    M2C_FIELD(temp_r3, s32 *, 0x18) = var_r1;
    return var_r0;
}
