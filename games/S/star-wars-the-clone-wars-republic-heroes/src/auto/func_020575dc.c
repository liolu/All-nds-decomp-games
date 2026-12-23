/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02057594();         /* extern */
M2C_UNK func_02057970();                            /* extern */
extern M2C_UNK data_020b30c4;
extern M2C_UNK func_02057964;

s32 func_020575dc(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02057594(arg0, &func_02057964, 0);
    M2C_FIELD(&data_020b30c4, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_02057970();
    }
    return M2C_FIELD(&data_020b30c4, s32 *, 0x2C);
}
