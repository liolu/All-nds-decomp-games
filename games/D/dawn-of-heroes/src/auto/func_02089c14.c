/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02088cc8();                              /* extern */
void *func_02089c74();                              /* extern */
void *func_02089cec();                              /* extern */
void *func_02089d10();                        /* extern */
M2C_UNK func_02089d8c();                      /* extern */
M2C_UNK func_02092cd0();         /* extern */

void func_02089c14(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r4;

    temp_r0 = func_02088cc8();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x226A) == 0) && (M2C_FIELD(arg0, u16 *, 0x3C) == 0)) {
        var_r4 = func_02089d10(arg0 + 4);
        if (var_r4 == NULL) {
            var_r4 = func_02089c74();
        }
        if ((var_r4 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
            var_r4 = func_02089cec();
        }
        if (var_r4 != NULL) {
            M2C_FIELD(var_r4, s16 *, 2) = arg1;
            func_02092cd0(arg0, var_r4 + 0x10, 0xC0);
            func_02089d8c(var_r4);
        }
    }
}
