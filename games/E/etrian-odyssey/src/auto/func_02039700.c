#include "m2c.h"

extern void *data_020f077c;

u8 func_02039700(void) {
    u8 var_r0;

    var_r0 = M2C_FIELD(data_020f077c, u8 *, 0x6FF);
    if (var_r0 & 0x80) {
        var_r0 = 0x23;
    }
    return var_r0;
}
