#include "m2c.h"

void *func_0208578c();                              /* extern */
void *func_02086e68();                              /* extern */
void *func_02086f34();                              /* extern */
void *func_02086f64();                        /* extern */
M2C_UNK func_02087020();                      /* extern */
M2C_UNK func_020955c4();     /* extern */

void func_02086ddc(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r7;

    temp_r0 = func_0208578c();
    if (temp_r0 == NULL) {
        return;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0x226A) == 0) && (M2C_FIELD(arg0, u16 *, 0x3C) == 0)) {
        var_r7 = func_02086f64(arg0 + 4);
        if (var_r7 == NULL) {
            var_r7 = func_02086e68();
        }
        if ((var_r7 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
            var_r7 = func_02086f34();
        }
        if (var_r7 == NULL) {
            return;
        }
        M2C_FIELD(var_r7, s16 *, 2) = arg1;
        func_020955c4(arg0, var_r7 + 0x10, 0xC0);
        func_02087020(var_r7);
    }
}
