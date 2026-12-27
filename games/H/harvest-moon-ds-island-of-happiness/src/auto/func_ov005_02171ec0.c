#include "m2c.h"

M2C_UNK func_ov005_0217e4bc();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02171ec0(void) {
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 4) != 0) {
        return 0;
    }
    func_ov005_0217e4bc();
    M2C_FIELD(&data_ov005_02186178, u8 *, 4)    = 1U;
    M2C_FIELD(&data_ov005_02186178, s16 *, 0xA) = 0;
    return 1;
}
