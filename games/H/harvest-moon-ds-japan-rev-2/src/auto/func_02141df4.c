/* compiler: 1.2/base */
#include "m2c.h"

s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */
s32 func_02143610();                                /* extern */
M2C_UNK func_02143624();                         /* extern */

s32 func_02141df4(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != M2C_FIELD(arg1, u16 *, 4)) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_02143610();
    } else {
        var_r4 = func_021435e4();
    }
    M2C_FIELD(arg1, u16 *, 4) = 0U;
    if (arg2 != NULL) {
        arg2();
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
    if (arg3 != 0) {
        func_02143624(var_r4);
    } else {
        func_021435f8(var_r4);
    }
    return 0;
}
