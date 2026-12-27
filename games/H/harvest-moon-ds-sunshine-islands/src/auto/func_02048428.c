#include "m2c.h"

void *func_02047af4();                              /* extern */
s32 func_020659a0();          /* extern */
s32 func_ov002_02170e18();                   /* extern */

void func_02048428(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02047af4();
    var_r0  = func_ov002_02170e18(0x14C);
    if (var_r0 != 0) {
        var_r0 = func_020659a0(var_r0, M2C_FIELD(temp_r4, s32 *, 0), M2C_FIELD(temp_r4, s32 *, 8), 0x64);
    }
    M2C_FIELD(arg0, s32 *, 0x15C) = var_r0;
}
