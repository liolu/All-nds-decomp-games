/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02046af4();                   /* extern */
s32 func_020a7390();                                /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141230;

u8 func_020a7200(s32 arg0, s32 arg1) {
    u8 var_r0;

    if ((s32) M2C_FIELD(&data_02141120, s32 *, 0x81C) < 1) {
        return 0U;
    }
    if (M2C_FIELD(&data_02141120, u8 *, 0xAF4) != 0) {
        return 0U;
    }
    if (arg0 > 0x13) {
        return 0U;
    }
    if (arg1 <= 0x13) {
        return 0U;
    }
    if (func_02046af4(&data_02141230, (u8) arg1) == 0) {
        return 0U;
    }
    if (func_020a7390() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
