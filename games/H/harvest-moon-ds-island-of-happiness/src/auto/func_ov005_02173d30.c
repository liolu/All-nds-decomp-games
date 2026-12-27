#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
extern M2C_UNK data_ov005_0218dac0;

s32 func_ov005_02173d30(void) {
    if (M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x3C) != 2) {
        return 0;
    }
    func_ov005_02173610(3);
    return 1;
}
