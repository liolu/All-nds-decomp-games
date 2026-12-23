/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210b780();                              /* extern */
void *func_0210c72c();                              /* extern */
void *func_0210c7a4();                              /* extern */
void *func_0210c7c8();                        /* extern */
M2C_UNK func_0210c844();                      /* extern */
M2C_UNK func_0211551c();         /* extern */

void func_0210c6cc(void *arg0, s16 arg1) {
    void *temp_r0;
    void *var_r4;

    temp_r0 = func_0210b780();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x226A) == 0) && (M2C_FIELD(arg0, u16 *, 0x3C) == 0)) {
        var_r4 = func_0210c7c8(arg0 + 4);
        if (var_r4 == NULL) {
            var_r4 = func_0210c72c();
        }
        if ((var_r4 == NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2278) == 1)) {
            var_r4 = func_0210c7a4();
        }
        if (var_r4 != NULL) {
            M2C_FIELD(var_r4, s16 *, 2) = arg1;
            func_0211551c(arg0, var_r4 + 0x10, 0xC0);
            func_0210c844(var_r4);
        }
    }
}
