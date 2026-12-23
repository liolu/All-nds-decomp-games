/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8670();                                /* extern */
extern M2C_UNK data_020c2fc0;

void func_0202d204(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_020c2fc0, s32 *, 4) != 0) {
        M2C_FIELD(&data_020c2fc0, s32 *, 8) = 0;
        return;
    }
    temp_r0                             = M2C_FIELD(&data_020c2fc0, s32 *, 8) + func_01ff8670();
    M2C_FIELD(&data_020c2fc0, s32 *, 8) = temp_r0;
    if (temp_r0 > 0x34) {
        M2C_FIELD(&data_020c2fc0, s32 *, 8) = 0;
    }
}
