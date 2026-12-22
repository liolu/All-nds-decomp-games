#include "m2c.h"

extern u8 data_027e0c54;

s32 func_02035428(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (data_027e0c54 != 0) {
        var_r0 = 0;
    }
    return var_r0;
}
