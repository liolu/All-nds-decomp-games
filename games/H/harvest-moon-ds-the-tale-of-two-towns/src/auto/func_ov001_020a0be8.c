/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02171610;

s32 func_ov001_020a0be8(void) {
    if (M2C_FIELD(&data_ov001_02171610, void **, 4) == NULL) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171610, void **, 4), s8 *, 0x3C) != 1) {
        return 1;
    }
    return 0;
}
