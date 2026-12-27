/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0205a6a0;
extern M2C_UNK data_ov001_0219dbe0;

s32 func_ov001_02127dc0(void) {
    if (M2C_FIELD(&data_0205a6a0, s32 *, 4) != 6) {
        return 0;
    }
    if (M2C_FIELD(&data_ov001_0219dbe0, u8 *, 0xD) == 0xF) {
        return 1;
    }
    return 0;
}
