/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02171610;

s32 func_ov001_020a0e2c(s32 arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD((M2C_FIELD(&data_ov001_02171610, s32 *, 8) + (arg0 * 4)), u16 *, 0x1A)) {
        return 1;
    }
    return 0;
}
