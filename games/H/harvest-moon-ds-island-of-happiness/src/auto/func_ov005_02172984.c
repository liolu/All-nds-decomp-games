#include "m2c.h"

M2C_UNK func_ov008_021cc1b4();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02172984(void) {
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 9) != 0) {
        func_ov008_021cc1b4();
        M2C_FIELD(&data_ov005_02186178, u8 *, 9) = 0U;
    }
    return 0xF;
}
