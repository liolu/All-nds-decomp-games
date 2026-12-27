/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021715e0;

s32 func_ov001_0209abec(void) {
    if (M2C_FIELD(&data_ov001_021715e0, s16 *, 2) == -1) {
        return 0;
    }
    if ((M2C_FIELD(&data_ov001_021715e0, s32 *, 0xC) != 0) && (M2C_FIELD(&data_ov001_021715e0, s16 *, 4) == -1)) {
        return 0;
    }
    if (M2C_FIELD(&data_ov001_021715e0, s16 *, 6) == -1) {
        return 0;
    }
    return 1;
}
