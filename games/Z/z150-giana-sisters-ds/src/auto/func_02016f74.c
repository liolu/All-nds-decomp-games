/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02016c3c();                      /* extern */
void *func_02016e58();                      /* extern */
M2C_UNK func_0201a50c();                      /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */

void func_02016f74(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    void *var_r5;

    var_r5  = arg0;
    temp_r6 = M2C_FIELD(var_r5, s32 *, 8);
    if (var_r5 != NULL) {
    loop_2:
        temp_r4                       = func_0201b928();
        temp_r0                       = 0x40 | M2C_FIELD(var_r5, s32 *, 0xC);
        M2C_FIELD(var_r5, s32 *, 0xC) = temp_r0;
        if (temp_r0 & 4) {
            func_0201a50c(var_r5 + 0x18);
            var_r5 = NULL;
        }
        func_0201b93c(temp_r4);
        if ((var_r5 != NULL) && (func_02016c3c(var_r5, (u8) ((u32) M2C_FIELD(var_r5, u32 *, 0xC) >> 8)) != 0x100)) {
            var_r5 = func_02016e58(temp_r6, 1);
            if (var_r5 != NULL) {
                goto loop_2;
            }
        }
    }
}
