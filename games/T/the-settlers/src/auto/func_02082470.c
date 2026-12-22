#include "m2c.h"

s16 func_02051ab0();         /* extern */
M2C_UNK func_02082858();                      /* extern */

void func_02082470(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    void *var_r2;

    if (M2C_FIELD(arg0, u8 *, 4) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02082858(arg0 + 0x1A4);
        return;
    }
    var_r2 = arg0;
    if (arg0 != NULL) {
        var_r2 = arg0 + 0x1A4;
    }
    M2C_FIELD(arg0, s16 *, 0x1B0) = func_02051ab0(arg0, arg1, var_r2);
}
