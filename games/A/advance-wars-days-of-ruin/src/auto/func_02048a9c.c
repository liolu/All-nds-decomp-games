#include "m2c.h"

s32 func_02048690();                      /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcc5c;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fcd10;

void func_02048a9c(s32 *arg0, M2C_UNK (*arg1)(s32, M2C_UNK), M2C_UNK arg2) {
    s32 var_r4;

    if (arg1 == NULL) {
        func_020640a8(&data_020fcd10, &data_020fcca4, &data_020fcc5c, 0x104);
    }
    var_r4 = *arg0 - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        arg1(func_02048690(arg0, var_r4), arg2);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
