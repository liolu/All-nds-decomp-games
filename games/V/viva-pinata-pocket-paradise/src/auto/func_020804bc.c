/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020802bc();               /* extern */
extern M2C_UNK data_020cdc94;

s32 func_020804bc(M2C_UNK arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0xFEU) {
        M2C_FIELD(&data_020cdc94, s32 *, 0x28) = 1;
        return 0;
    }
    temp_r0 = func_020802bc(arg0, arg1, 0);
    if (temp_r0 == -1) {
        M2C_FIELD(&data_020cdc94, s32 *, 0x28) = 6;
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(&data_020cdc94, s32 *, 0xC) + (0xC * temp_r0)), s32 *, 4);
}
