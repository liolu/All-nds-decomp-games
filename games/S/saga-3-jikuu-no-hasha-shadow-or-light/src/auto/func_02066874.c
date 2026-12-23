/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                 /* extern */
s32 func_020a6ee4();                             /* extern */
s32 func_020aa4c8();                        /* extern */
extern s32 data_02148910;

s32 func_02066874(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0                      = func_020aa4c8(func_020a6ee4(data_02148910), 0);
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    if (temp_r0 != 0) {
        sp0 = -1;
        if (func_0202dbec(temp_r0, 0x2F4D78, &sp0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = sp0;
            return 1;
        }
    }
    return 0;
}
