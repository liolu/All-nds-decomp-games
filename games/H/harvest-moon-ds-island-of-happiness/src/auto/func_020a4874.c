#include "m2c.h"

s32 func_020a53c0();                                /* extern */
extern M2C_UNK data_020da028;

s32 func_020a4874(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020a53c0() != 0) {
        var_r4 = M2C_FIELD(&data_020da028, s32 *, 8);
    }
    return var_r4;
}
