#include "m2c.h"

extern M2C_UNK data_020a9380;

s16 func_0205921c(void) {
    return M2C_FIELD(
        (M2C_FIELD(&data_020a9380, void **, 0x10) + (M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 8) * 2)),
        s16 *, 0xC);
}
