/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02107d58();                      /* extern */
void *func_02107f74();                      /* extern */
M2C_UNK func_0210e4ec();                      /* extern */
s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */

void func_02108088(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    void *var_r5;

    var_r5  = arg0;
    temp_r6 = M2C_FIELD(var_r5, s32 *, 8);
    if (var_r5 != NULL) {
    loop_2:
        temp_r4                       = func_0210f764();
        temp_r0                       = 0x40 | M2C_FIELD(var_r5, s32 *, 0xC);
        M2C_FIELD(var_r5, s32 *, 0xC) = temp_r0;
        if (temp_r0 & 4) {
            func_0210e4ec(var_r5 + 0x18);
            var_r5 = NULL;
        }
        func_0210f778(temp_r4);
        if ((var_r5 != NULL) && (func_02107d58(var_r5, (u8) ((u32) M2C_FIELD(var_r5, u32 *, 0xC) >> 8)) != 0x100)) {
            var_r5 = func_02107f74(temp_r6, 1);
            if (var_r5 != NULL) {
                goto loop_2;
            }
        }
    }
}
