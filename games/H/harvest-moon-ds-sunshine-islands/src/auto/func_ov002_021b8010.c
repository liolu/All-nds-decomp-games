#include "m2c.h"

s32 func_02025b34();                    /* extern */
extern void *data_020f57c0;

s32 func_ov002_021b8010(M2C_UNK arg0) {
    s32 var_r0;

    var_r0 = func_02025b34(M2C_FIELD(data_020f57c0, s32 *, 0x64), arg0);
    if (var_r0 > 0x63) {
        var_r0 = 0x63;
    }
    return var_r0;
}
