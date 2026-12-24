/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

s32 func_0206b984(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (arg0 == 0) {
        return 0;
    }
    if ((arg1 >= 0xA) && (arg1 <= 0xC)) {
        var_r0 = ((arg1 - 0xA) * 0xC) + (arg0 + 0xCC);
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if (*(M2C_UNK *) var_r0 == arg1) {
        return 1;
    }
    return 0;
}
