#include "m2c.h"

s32 func_02039438();                                /* extern */
s32 func_02039ef0(s32);                             /* extern */
s32 func_0203a014();                                /* extern */
M2C_UNK func_0203ac84();                            /* extern */

void func_0208aa08(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0203a014() <= 0) {
        return;
    }
    do {
        if ((func_02039ef0(var_r4) != 0xFF) && (func_02039438() != 0)) {
            func_0203ac84();
        }
        var_r4 += 1;
    } while (var_r4 < func_0203a014());
}
