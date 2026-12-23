/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8670();                                /* extern */
u32 func_0200d658();                             /* extern */
M2C_UNK func_0204f04c();                         /* extern */
extern u32 data_020a1bf4;
extern M2C_UNK data_020ba47c;
extern s32 data_020badc0;

void func_02008974(void) {
    u32 temp_r4;

    temp_r4 = func_0200d658(data_020badc0);
    if ((u32) M2C_FIELD(&data_020ba47c, u32 *, 4) < (u32) data_020a1bf4) {
        M2C_FIELD(&data_020ba47c, u32 *, 4) = (u32) (M2C_FIELD(&data_020ba47c, u32 *, 4) + func_01ff8670());
    } else if (M2C_FIELD(&data_020ba47c, u32 *, 4) != -1U) {
        func_0204f04c(0x2F97);
        M2C_FIELD(&data_020ba47c, u32 *, 4) = -1U;
    }
    if (temp_r4 > (u32) M2C_FIELD(&data_020ba47c, u32 *, 0)) {
        M2C_FIELD(&data_020ba47c, u32 *, 4) = 0U;
    }
    M2C_FIELD(&data_020ba47c, u32 *, 0) = temp_r4;
}
