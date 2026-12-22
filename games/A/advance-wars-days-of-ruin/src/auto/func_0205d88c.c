#include "m2c.h"

s32 func_02048688();                             /* extern */
s32 func_02048690();                        /* extern */
M2C_UNK func_0204887c();                    /* extern */
extern M2C_UNK data_0213e144;

void func_0205d88c(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    if (func_02048688(M2C_FIELD(&data_0213e144, s32 *, 0x10)) <= 0) {
        return;
    }
loop_3:
    if (arg0 == func_02048690(M2C_FIELD(&data_0213e144, s32 *, 0x10), var_r5)) {
        func_0204887c(M2C_FIELD(&data_0213e144, s32 *, 0x10), var_r5);
        return;
    }
    var_r5 += 1;
    if (var_r5 >= func_02048688(M2C_FIELD(&data_0213e144, s32 *, 0x10))) {
        return;
    }
    goto loop_3;
}
