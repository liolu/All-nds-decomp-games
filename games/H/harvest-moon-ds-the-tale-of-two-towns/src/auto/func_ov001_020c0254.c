/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020d5308();                       /* extern */
s32 func_ov001_020d5320();                          /* extern */
s32 func_ov001_020d541c();                       /* extern */
s32 func_ov001_020f7d8c();                   /* extern */
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020c0254(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r1;

    temp_r6 = func_ov001_020f7d8c(2);
    temp_r5 = func_ov001_020d5320();
    temp_r4 = func_ov001_020d541c(temp_r6);
    if ((func_ov001_020d5308(temp_r6) != 0) && (temp_r5 == temp_r4)) {
        var_r1 = 0x9FD;
    } else {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
