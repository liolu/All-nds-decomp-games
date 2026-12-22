/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b298();                    /* extern */
s32 func_02037410();               /* extern */
s32 func_0205da50();       /* extern */
s32 func_0206658c();                 /* extern */

void func_0205819c(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r1;

    temp_r5 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    temp_r4 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 2), M2C_FIELD(arg1, u8 *, 3));
    if ((temp_r5 != 0) && (temp_r4 != 0)) {
        temp_r0 = func_0205da50(0x70, 1, 4);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_02037410(temp_r0, temp_r5, temp_r4, M2C_FIELD(arg1, u8 *, 4));
        }
        func_0202b298(temp_r5 + 0x5E4, var_r1);
    }
}
