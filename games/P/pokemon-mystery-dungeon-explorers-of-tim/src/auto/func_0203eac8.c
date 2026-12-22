#include "m2c.h"

extern u8 data_022a58dc;

u8 func_0203eac8(void) {
    u8 var_r0;

    if ((u32) data_022a58dc >= 2U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
