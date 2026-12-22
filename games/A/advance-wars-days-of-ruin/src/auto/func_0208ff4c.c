#include "m2c.h"

s32 func_0208ff2c();                                /* extern */
extern M2C_UNK data_02157830;
extern u32 data_027e15bc;

u8 func_0208ff4c(s32 arg0) {
    u8 var_r0;

    if (func_0208ff2c() == 0) {
        return 0U;
    }
    if ((u32) data_027e15bc <= (u32) (M2C_FIELD(&data_02157830, s32 *, 0x1C) + arg0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
