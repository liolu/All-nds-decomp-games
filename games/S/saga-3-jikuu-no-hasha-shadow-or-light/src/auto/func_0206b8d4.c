/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0202dbec();                 /* extern */
s32 func_020a6ee4();                             /* extern */
extern s32 data_02148910;

s32 func_0206b8d4(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0                      = func_020a6ee4(data_02148910);
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    if (temp_r0 != 0) {
        sp0 = -1;
        if (func_0202dbec(temp_r0, 0x2F4DF2, &sp0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = sp0;
            return 1;
        }
    }
    return 0;
}
