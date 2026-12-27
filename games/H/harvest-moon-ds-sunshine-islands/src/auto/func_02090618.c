#include "m2c.h"

void *func_020903ac();             /* extern */
s32 func_02090a78();                         /* extern */
s32 func_02090a8c(); /* extern */
s32 func_02090e54();                                /* extern */
s32 func_02090ee4();                                /* extern */
s32 func_0209113c();                  /* extern */

s32 func_02090618(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r8;
    void *temp_r7;

    var_r8  = arg2;
    temp_r4 = func_02090e54();
    if ((var_r8 != 0) && (func_02090ee4() == 0)) {
        var_r8 = 0;
    }
    if (temp_r4 == 1) {
        return func_02090a78(arg1);
    }
    if (temp_r4 == 6) {
        return func_02090a78(arg1);
    }
    var_r6 = 0;
    sp8    = -1;
    sp4    = -1;
    if (func_02090a8c(M2C_FIELD(arg0, s16 *, 4), arg1, &sp8, &sp4, 0) != 0) {
        do {
            temp_r7 = func_020903ac(arg1, sp8, sp4);
            if ((var_r8 == 0) || (func_0209113c(arg0 + 6, temp_r7 + 6) != 0)) {
                var_r6 += 0x63 - M2C_FIELD(temp_r7, u16 *, 0xA);
            }
        } while (func_02090a8c(M2C_FIELD(arg0, s16 *, 4), arg1, &sp8, &sp4, 0) != 0);
    }
    return (0x63 * func_02090a78(arg1)) + var_r6;
}
