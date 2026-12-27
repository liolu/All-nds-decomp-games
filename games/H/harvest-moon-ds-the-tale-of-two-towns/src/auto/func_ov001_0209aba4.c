/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021715e0;

s32 func_ov001_0209aba4(void) {
    if ((M2C_FIELD(&data_ov001_021715e0, u8 *, 1) == 0) && (M2C_FIELD(&data_ov001_021715e0, s8 *, 0) == 0)) {
        return 1;
    }
    return 0;
}
