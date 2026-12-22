#include "m2c.h"

s32 func_02008a40(); /* extern */
s32 func_0203ebac();                             /* extern */
void *func_020405cc();                           /* extern */
extern M2C_UNK data_0209425c;
extern M2C_UNK data_02094270;

void func_0203dc18(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = arg1;
    if (func_0203ebac(var_r5) == 0) {
        return;
    }
    if (var_r5 != 0) {
        var_r5 = func_02008a40(var_r5, &data_0209425c, &data_02094270, -1);
    }
    temp_r0 = func_020405cc(var_r5);
    if (arg2 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg2;
}
