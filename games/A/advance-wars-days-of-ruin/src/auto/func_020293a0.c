#include "m2c.h"

M2C_UNK func_02007ef4();     /* extern */
void *func_02027d50();                              /* extern */
void *func_0202942c();                              /* extern */
void *func_020294f8();                              /* extern */
void *func_02029528();                        /* extern */
M2C_UNK func_020295e4();                      /* extern */

void func_020293a0(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r7;

    temp_r0 = func_02027d50();
    if (temp_r0 == NULL) {
        return;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0x226A) == 0) && (M2C_FIELD(arg0, u16 *, 0x3C) == 0)) {
        var_r7 = func_02029528(arg0 + 4);
        if (var_r7 == NULL) {
            var_r7 = func_0202942c();
        }
        if ((var_r7 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
            var_r7 = func_020294f8();
        }
        if (var_r7 == NULL) {
            return;
        }
        M2C_FIELD(var_r7, s16 *, 2) = arg1;
        func_02007ef4(arg0, var_r7 + 0x10, 0xC0);
        func_020295e4(var_r7);
    }
}
