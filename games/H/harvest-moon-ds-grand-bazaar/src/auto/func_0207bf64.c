#include "m2c.h"

extern M2C_UNK data_0226c0ec;

s32 func_0207bf64(void) {
    return M2C_FIELD(
        (M2C_FIELD(&data_0226c0ec, void **, 8) + (M2C_FIELD(M2C_FIELD(&data_0226c0ec, void **, 8), u8 *, 0x9C0) * 8)), s32 *,
        0xD0);
}
