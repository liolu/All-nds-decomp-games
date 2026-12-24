#include "m2c.h"

M2C_UNK func_020061bc(s32, s32);                    /* extern */
s32 func_0200aa5c(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_0200ab7c(M2C_UNK *);                   /* extern */
s32 func_0200abbc(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0200aee8(M2C_UNK *);                   /* extern */
M2C_UNK func_02051704(s32);                         /* extern */
s32 func_02051720(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020e01d8;

s32 func_020676cc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    func_0200aee8(&data_020e01d8);
    if (func_0200abbc(&data_020e01d8, arg0) != 0) {
        temp_r4 = M2C_FIELD(&data_020e01d8, s32 *, 0x24) - M2C_FIELD(&data_020e01d8, s32 *, 0x20);
        var_r5  = func_02051720(temp_r4, arg1);
        if (var_r5 != 0) {
            if (temp_r4 != func_0200aa5c(&data_020e01d8, var_r5, temp_r4)) {
                func_02051704(var_r5);
                var_r5 = 0;
            }
            func_020061bc(var_r5, temp_r4);
        }
        func_0200ab7c(&data_020e01d8);
    }
    return var_r5;
}
