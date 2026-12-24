/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b2c();             /* extern */
M2C_UNK func_0211b8f8();          /* extern */
extern M2C_UNK data_0216e560;
extern M2C_UNK func_02117e44;

s32 func_02117e60(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = func_02110b2c(8, 1, &func_02117e44);
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        func_0211b8f8(arg0, &data_0216e560);
        return 1;
    }
    return 0;
}
