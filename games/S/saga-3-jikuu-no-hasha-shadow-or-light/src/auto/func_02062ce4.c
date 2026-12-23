/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */
s32 func_020a6ee4();                             /* extern */
s32 func_020aa4c4();                                /* extern */
extern s32 data_02148910;

s32 func_02062ce4(void) {
    s32 temp_r4;

    temp_r4 = func_020a6ee4(data_02148910);
    if (func_020aa4c4() == 3) {
        return func_0202dbec(temp_r4, 0x27A5, 0x64);
    }
    return 0;
}
