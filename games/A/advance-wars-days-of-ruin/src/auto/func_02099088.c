#include "m2c.h"

M2C_UNK **func_01ffa3dc();            /* extern */
M2C_UNK func_02089108();                            /* extern */
extern M2C_UNK data_02102f8c;
extern M2C_UNK data_02102fd4;

M2C_UNK **func_02099088(s32 arg0) {
    M2C_UNK **temp_r0;
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 == 0) {
        var_r1 = 7;
    }
    temp_r0 = func_01ffa3dc(&data_02102fd4, var_r1);
    if (temp_r0 != NULL) {
        func_02089108();
        *temp_r0 = &data_02102f8c;
    }
    return temp_r0;
}
