#include "m2c.h"

s32 func_0203c7f8();                  /* extern */
extern M2C_UNK data_021bca48;

s32 func_020580cc(s32 arg0, void *arg1) {
    void *var_r4;

    var_r4 = arg1;
    if (var_r4 == NULL) {
        var_r4 = arg0 + 0x30;
    }
    if ((M2C_FIELD(var_r4, s32 *, 4) != 0) && (func_0203c7f8(&data_021bca48, M2C_FIELD(var_r4, s32 *, 0)) == 1)) {
        return M2C_FIELD(var_r4, s32 *, 4);
    }
    return 0;
}
