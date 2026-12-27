/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219bff4;

s32 func_ov001_02114218(void) {
    if (M2C_FIELD(&data_ov001_0219bff4, s8 *, 0xE) == 1) {
        return 1;
    }
    return 0;
}
