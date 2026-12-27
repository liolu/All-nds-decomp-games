/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c39a4();          /* extern */
extern M2C_UNK data_0218e2dc;
extern M2C_UNK data_0218e2e8;

void func_02045cb8(s32 arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK *var_r2;

    if (arg2 == 0) {
        var_r2 = &data_0218e2dc;
    } else {
        var_r2 = &data_0218e2e8;
    }
    func_020c39a4(arg1, var_r2);
}
