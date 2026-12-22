#include "m2c.h"

extern s32 data_022a56ac;

u8 func_0203bee0(void) {
    u8 var_r0;

    if (data_022a56ac != -1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
