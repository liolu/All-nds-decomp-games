#include "m2c.h"

M2C_UNK func_020c400c();     /* extern */
void *func_0211293c();                              /* extern */
void *func_02114018();                              /* extern */
void *func_021140e4();                              /* extern */
void *func_02114114();                        /* extern */
M2C_UNK func_021141d0();                      /* extern */

void func_02113f8c(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r7;

    temp_r0 = func_0211293c();
    if (temp_r0 == NULL) {
        return;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0x226A) == 0) && (M2C_FIELD(arg0, u16 *, 0x3C) == 0)) {
        var_r7 = func_02114114(arg0 + 4);
        if (var_r7 == NULL) {
            var_r7 = func_02114018();
        }
        if ((var_r7 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
            var_r7 = func_021140e4();
        }
        if (var_r7 == NULL) {
            return;
        }
        M2C_FIELD(var_r7, s16 *, 2) = arg1;
        func_020c400c(arg0, var_r7 + 0x10, 0xC0);
        func_021141d0(var_r7);
    }
}
