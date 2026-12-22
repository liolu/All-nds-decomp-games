#include "m2c.h"

M2C_UNK **func_01ffa3dc();            /* extern */
M2C_UNK func_02089108();                            /* extern */
extern M2C_UNK data_0211f804;
extern M2C_UNK data_0211f810;

M2C_UNK **func_0209e9a4(s32 arg0) {
    M2C_UNK **temp_r0;
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 == 0) {
        var_r1 = 7;
    }
    temp_r0 = func_01ffa3dc(&data_0211f810, var_r1);
    if (temp_r0 != NULL) {
        func_02089108();
        *temp_r0 = &data_0211f804;
    }
    return temp_r0;
}
