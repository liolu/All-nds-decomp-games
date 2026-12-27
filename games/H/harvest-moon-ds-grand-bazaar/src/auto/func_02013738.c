#include "m2c.h"

extern u16 data_021762c6;

s32 func_02013738(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((u32) data_021762c6 > 0xFU) {
        return 0;
    }
    if (0xB867 & (1 << data_021762c6)) {
        var_r0 = 1;
    }
    return var_r0;
}
