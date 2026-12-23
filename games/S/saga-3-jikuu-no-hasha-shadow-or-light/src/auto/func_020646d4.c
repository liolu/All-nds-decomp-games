/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                 /* extern */
s32 func_020a6ee4();                             /* extern */
extern s32 data_02148910;

s32 func_020646d4(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020a6ee4(data_02148910);
    sp0     = -1;
    if ((temp_r0 != 0) && (func_0202dbec(temp_r0, 0x2F4D76, &sp0) != 0)) {
        return sp0;
    }
    return -1;
}
