#include "m2c.h"

s32 func_020012bc();                             /* extern */
M2C_UNK func_0207ab28();                            /* extern */
extern void **data_020ec368;

s32 func_02001254(void) {
    s32 var_r4;

    var_r4 = M2C_FIELD(*data_020ec368, s32(**)(void **, M2C_UNK), 8)(data_020ec368, 0x2C);
    if (var_r4 == 0) {
        func_0207ab28();
    }
    if (var_r4 != 0) {
        var_r4 = func_020012bc(var_r4);
    }
    return var_r4;
}
