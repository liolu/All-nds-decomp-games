#include "m2c.h"

s32 func_0202c5c0();                       /* extern */
extern M2C_UNK data_0208f2fc;
extern M2C_UNK data_020a847c;

u8 func_0202cd14(void) {
    u8 var_r0;

    if (M2C_FIELD(&data_020a847c, void **, 8) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), u8 *, 0x480) != 0) {
            return 1U;
        }
        if (M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x468) != 0) {
            return 1U;
        }
        if (M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 0) == -2) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), u8 *, 9);
        }
        return var_r0;
    }
    if (func_0202c5c0(&data_0208f2fc) != 0) {
        return 1U;
    }
    if ((M2C_FIELD(&data_020a847c, void **, 0xC) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x468) != 0)) {
        return 1U;
    }
    return 0U;
}
