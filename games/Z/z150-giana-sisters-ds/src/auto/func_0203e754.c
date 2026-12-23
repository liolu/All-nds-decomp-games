/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02051108();                        /* extern */
s32 func_02051284();                  /* extern */
extern M2C_UNK data_0205f1b1;

s32 func_0203e754(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02051108(arg1, arg2);
    if (temp_r0 != 0) {
        return func_02051284(temp_r0, &data_0205f1b1);
    }
    return 0;
}
