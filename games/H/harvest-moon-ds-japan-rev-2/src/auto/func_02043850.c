/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020be29c();          /* extern */
extern M2C_UNK data_02184ed0;
extern M2C_UNK data_02184edc;

void func_02043850(s32 arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK *var_r2;

    if (arg2 == 0) {
        var_r2 = &data_02184ed0;
    } else {
        var_r2 = &data_02184edc;
    }
    func_020be29c(arg1, var_r2);
}
