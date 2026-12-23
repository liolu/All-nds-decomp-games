/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eec20(); /* extern */
extern M2C_UNK func_020f70c4;
extern M2C_UNK func_020f70d0;
extern M2C_UNK func_020f70d8;

s32 func_020f717c(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x5D0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5CC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5C8) = func_020eec20(0x20, 4, &func_020f70c4, &func_020f70d0, &func_020f70d8);
    if (M2C_FIELD(temp_r4, s32 *, 0x5C8) != 0) {
        return 1;
    }
    return 0;
}
