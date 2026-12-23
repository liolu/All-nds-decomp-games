/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */
s32 func_020a6ee4();                             /* extern */
extern s32 data_02148910;

s32 func_02065950(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_020a6ee4(data_02148910);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (func_0202dbec(temp_r0, 0x2B5C, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
        return 1;
    }
    return 0;
}
