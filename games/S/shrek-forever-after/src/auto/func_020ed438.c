/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ed3ec();         /* extern */
M2C_UNK func_020ed788();                            /* extern */
extern M2C_UNK data_0214d9b8;
extern M2C_UNK func_020ed77c;

s32 func_020ed438(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020ed3ec(arg0, &func_020ed77c, 0);
    M2C_FIELD(&data_0214d9b8, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020ed788();
    }
    return M2C_FIELD(&data_0214d9b8, s32 *, 0x24);
}
