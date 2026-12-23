/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */
s32 func_020a6ee4();                             /* extern */
extern s32 data_02148910;

s32 func_0206bca4(void) {
    s32 temp_r0;

    temp_r0 = func_020a6ee4(data_02148910);
    if ((temp_r0 != 0) && (func_0202dbec(temp_r0, 0x2F4DFC, 0) != 0)) {
        return 1;
    }
    return 0;
}
