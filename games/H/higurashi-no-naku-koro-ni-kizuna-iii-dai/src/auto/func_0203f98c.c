#include "m2c.h"

M2C_UNK func_0203fc68();                        /* extern */
M2C_UNK func_02040868();                            /* extern */
M2C_UNK func_0204111c();                            /* extern */
extern s32 data_0210c094;
extern s8 data_0210c098;

void func_0203f98c(void) {
    s32 temp_r1;
    s32 var_r4;
    s8 *var_r5;

    temp_r1       = data_0210c094 - 1;
    data_0210c094 = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    var_r5 = &data_0210c098;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203fc68(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x48;
    } while (var_r4 < 4);
    func_0204111c();
    func_02040868();
}
