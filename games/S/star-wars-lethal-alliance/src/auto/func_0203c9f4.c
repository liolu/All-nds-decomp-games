#include "m2c.h"

s32 func_0203ca54();  /* extern */
M2C_UNK func_0207ab28();                            /* extern */
extern void **data_020ec368;

s32 func_0203c9f4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    var_r4 = M2C_FIELD(*data_020ec368, s32(**)(void **, M2C_UNK), 8)(data_020ec368, 0xA0);
    if (var_r4 == 0) {
        func_0207ab28();
    }
    if (var_r4 != 0) {
        var_r4 = func_0203ca54(var_r4, arg0, arg1, arg2);
    }
    return var_r4;
}
