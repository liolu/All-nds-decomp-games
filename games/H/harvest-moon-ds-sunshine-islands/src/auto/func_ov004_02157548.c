#include "m2c.h"

s32 func_0200a324();                                /* extern */

s32 func_ov004_02157548(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    if (temp_r0 != 0) {
        var_r0 = temp_r0 + 0x40;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return -1;
    }
    return func_0200a324();
}
