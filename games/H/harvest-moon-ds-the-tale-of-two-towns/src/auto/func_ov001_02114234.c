/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219bff4;

s32 func_ov001_02114234(void) {
    if ((M2C_FIELD(&data_ov001_0219bff4, u8 *, 0xC) == 0) && (M2C_FIELD(&data_ov001_0219bff4, s8 *, 7) == 0)) {
        return 1;
    }
    return 0;
}
