#include "engine.h"
#include "m2c.h"

M2C_UNK func_02031920(M2C_UNK, M2C_UNK);

s32 func_020320fc(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r0;

    *(M2C_UNK *) arg1 = 0;
    var_r0            = func_02031920(arg0, (s32) &sp0);
    if ((var_r0 == 0) || (sp0 != 0)) {
        *(M2C_UNK *) arg1 = -1;
        return 0;
    }
    if (var_r0 != 0) {
        var_r0 += M2C_FIELD(*(M2C_UNK *) var_r0, s32 *, -0x24);
    }
    return var_r0;
}
