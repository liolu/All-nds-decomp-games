/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e0000;

s32 func_02007680(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((data_027e0000 != 1) && (data_027e0000 != 2)) {
        var_r0 = 0;
    }
    return var_r0;
}
