#include "m2c.h"

s32 func_0208dcd0();                    /* extern */
s32 func_0208dd78();                         /* extern */
extern M2C_UNK data_020ec638;

void func_0208dd2c(void) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_0208dd78(8);
    if (var_r0 != 0) {
        var_r0 = func_0208dcd0(var_r0, 0);
    }
    M2C_FIELD(&data_020ec638, s32 *, 0) = var_r0;
    var_r0_2                            = func_0208dd78(8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0208dcd0(var_r0_2, 1);
    }
    M2C_FIELD(&data_020ec638, s32 *, 4) = var_r0_2;
}
