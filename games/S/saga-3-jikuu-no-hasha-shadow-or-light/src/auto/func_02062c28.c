/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */
s32 func_020a6ee4();                             /* extern */
s32 func_020aa4c4();                                /* extern */
extern s32 data_02148910;
extern M2C_UNK data_0214b8a0;

s32 func_02062c28(void) {
    s32 temp_r4;

    temp_r4 = func_020a6ee4(data_02148910);
    if ((func_020aa4c4() == 3) && (M2C_FIELD(&data_0214b8a0, s32 *, 0xC) != 0)) {
        return func_0202dbec(temp_r4, 0x27A5, 0);
    }
    return 0;
}
