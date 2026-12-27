#include "m2c.h"

s32 func_ov005_021742d4();                          /* extern */
M2C_UNK func_ov005_0217515c();               /* extern */
extern M2C_UNK data_ov005_0218ff00;

s32 func_ov005_02174c24(void) {
    if (M2C_FIELD(&data_ov005_0218ff00, s32 *, 0x88) != 2) {
        return 0;
    }
    if (func_ov005_021742d4() != 1) {
        return 0;
    }
    M2C_FIELD(&data_ov005_0218ff00, s8 *, 0x8C) = 1;
    func_ov005_0217515c(5);
    return 1;
}
