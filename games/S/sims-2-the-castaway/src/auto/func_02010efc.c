#include "m2c.h"

s32 func_02097a6c(M2C_UNK);                         /* extern */
extern M2C_UNK data_020be278;

s32 func_02010efc(void) {
    if (!(M2C_FIELD(&data_020be278, s32 *, 0x74) & 1)) {
        M2C_FIELD(&data_020be278, s32 *, 0x70) = (s32) (func_02097a6c(0x6400) + 0x20);
        M2C_FIELD(&data_020be278, s32 *, 0x74) = (s32) (M2C_FIELD(&data_020be278, s32 *, 0x74) | 1);
    }
    return M2C_FIELD(&data_020be278, s32 *, 0x70);
}
