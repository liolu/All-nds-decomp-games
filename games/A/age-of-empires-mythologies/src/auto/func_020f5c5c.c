/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee928();             /* extern */
M2C_UNK func_020f96f4();          /* extern */
extern M2C_UNK data_02150b88;
extern M2C_UNK func_020f5c40;

s32 func_020f5c5c(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = func_020ee928(8, 1, &func_020f5c40);
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        func_020f96f4(arg0, &data_02150b88);
        return 1;
    }
    return 0;
}
