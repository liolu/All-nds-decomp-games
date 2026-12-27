#include "m2c.h"

s32 func_0205e768();                         /* extern */
void *func_0206e208();                              /* extern */
s32 func_020aa578();          /* extern */

void func_0206ebe8(void *arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0206e208();
    var_r0  = func_0205e768(0x11C);
    if (var_r0 != 0) {
        var_r0 = func_020aa578(var_r0, M2C_FIELD(temp_r4, s32 *, 0), M2C_FIELD(temp_r4, s32 *, 8), 0x64);
    }
    M2C_FIELD(arg0, s32 *, 0x15C) = var_r0;
}
