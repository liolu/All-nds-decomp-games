/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa32c();    /* extern */
extern M2C_UNK data_01ffecd0;

s32 func_020a6ec8(void *arg0, s32 arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r1 != 0) {
        func_01ffa32c(&data_01ffecd0, temp_r1, 4, 0);
    }
    return 1;
}
