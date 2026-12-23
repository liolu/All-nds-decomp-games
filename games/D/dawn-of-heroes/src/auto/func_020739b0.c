/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb2c();             /* extern */
M2C_UNK func_020771d8();          /* extern */
extern M2C_UNK data_020a5428;
extern M2C_UNK func_02073994;

s32 func_020739b0(void **arg0) {
    void *temp_r4;

    temp_r4                          = *arg0;
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = func_0206cb2c(8, 1, &func_02073994);
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        func_020771d8(arg0, &data_020a5428);
        return 1;
    }
    return 0;
}
