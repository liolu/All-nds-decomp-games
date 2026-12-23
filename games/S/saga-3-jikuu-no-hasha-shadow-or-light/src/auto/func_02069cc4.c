/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffa32c();        /* extern */
s32 func_020a6ee4();                             /* extern */
extern M2C_UNK data_01ffecd0;
extern s32 data_02148910;

s32 func_02069cc4(void) {
    s32 temp_r0;

    temp_r0 = func_020a6ee4(data_02148910);
    if ((temp_r0 != 0) && (func_01ffa32c(&data_01ffecd0, temp_r0, 0x2AA2, 0) == 1)) {
        return 1;
    }
    return 0;
}
