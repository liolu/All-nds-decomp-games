#include "m2c.h"

s32 func_02052060();
s32 func_02052d60(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r0;

    *(M2C_UNK *) arg1 = 0;
    var_r0            = func_02052060(arg0, &sp0);
    if ((var_r0 == 0) || (sp0 != 0)) {
        *(M2C_UNK *) arg1 = -1;
        return 0;
    }
    if (var_r0 != 0) {
        var_r0 += M2C_FIELD(*(M2C_UNK *) var_r0, s32 *, -0x64);
    }
    return var_r0;
}
