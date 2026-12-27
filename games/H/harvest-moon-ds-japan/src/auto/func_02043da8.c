/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020bf620();          /* extern */
extern M2C_UNK data_02186ad0;
extern M2C_UNK data_02186adc;

void func_02043da8(s32 arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK *var_r2;

    if (arg2 == 0) {
        var_r2 = &data_02186ad0;
    } else {
        var_r2 = &data_02186adc;
    }
    func_020bf620(arg1, var_r2);
}
