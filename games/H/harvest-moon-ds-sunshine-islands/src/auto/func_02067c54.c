#include "m2c.h"

s32 func_0203366c();                    /* extern */
extern s32 data_020f57c0;

s32 func_02067c54(s32 arg0) {
    s32 var_r0;

    if (arg0 == 1) {
        if (func_0203366c(data_020f57c0, 0x48) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return 0 - var_r0;
    }
    return 0;
}
