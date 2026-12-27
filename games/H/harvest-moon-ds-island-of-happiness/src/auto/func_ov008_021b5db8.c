#include "m2c.h"

M2C_UNK func_0201cd34();     /* extern */
void *func_ov008_021b4768();                        /* extern */
void *func_ov008_021b5e44();                        /* extern */
void *func_ov008_021b5f10();                        /* extern */
void *func_ov008_021b5f40();                  /* extern */
M2C_UNK func_ov008_021b5ffc();                /* extern */

void func_ov008_021b5db8(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r7;

    temp_r0 = func_ov008_021b4768();
    if (temp_r0 == NULL) {
        return;
    }
    if ((M2C_FIELD(temp_r0, u8 *, 0x226A) == 0) && (M2C_FIELD(arg0, u16 *, 0x3C) == 0)) {
        var_r7 = func_ov008_021b5f40(arg0 + 4);
        if (var_r7 == NULL) {
            var_r7 = func_ov008_021b5e44();
        }
        if ((var_r7 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
            var_r7 = func_ov008_021b5f10();
        }
        if (var_r7 == NULL) {
            return;
        }
        M2C_FIELD(var_r7, s16 *, 2) = arg1;
        func_0201cd34(arg0, var_r7 + 0x10, 0xC0);
        func_ov008_021b5ffc(var_r7);
    }
}
