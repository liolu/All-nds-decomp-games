#include "m2c.h"

s32 func_0209398c();                             /* extern */
M2C_UNK func_02093bf8();                    /* extern */
s32 func_0209a128();                        /* extern */
M2C_UNK func_0209a164();               /* extern */

void func_020a4038(void *arg0) {
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    var_r5 = 0;
    if (func_0209398c() <= 0) {
        return;
    }
    do {
        if (func_0209a128(M2C_FIELD(arg0, s32 *, 0), var_r5) != 0) {
            func_02093bf8(M2C_FIELD(arg0, s32 *, 4), var_r5);
            func_0209a164(M2C_FIELD(arg0, s32 *, 0), var_r5, 0);
        }
        var_r5 += 1;
    } while (var_r5 < func_0209398c(M2C_FIELD(arg0, s32 *, 4)));
}
