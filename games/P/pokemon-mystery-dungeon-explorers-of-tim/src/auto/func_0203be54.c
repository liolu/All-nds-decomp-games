#include "m2c.h"

extern s32 data_020a85fc;

u8 func_0203be54(void) {
    u8 var_r0;

    if (data_020a85fc != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
