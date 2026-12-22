#include "m2c.h"

s32 func_02033074();                         /* extern */
void *func_020331e4();                              /* extern */

void *func_02033048(M2C_UNK arg0) {
    s32 temp_r0;
    void *var_r4;

    var_r4                      = func_020331e4();
    temp_r0                     = func_02033074(arg0);
    M2C_FIELD(var_r4, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        var_r4 = NULL;
    }
    return var_r4;
}
