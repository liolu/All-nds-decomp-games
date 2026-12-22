/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b3c60();          /* extern */
extern M2C_UNK data_027e0bd0;

void func_020551e8(s32 arg0, u8 *arg1) {
    M2C_UNK var_r1;

    if (*arg1 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020b3c60(&data_027e0bd0, var_r1);
}
