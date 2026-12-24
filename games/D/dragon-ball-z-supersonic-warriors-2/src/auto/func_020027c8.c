#include "m2c.h"

extern M2C_UNK data_020d515c;

u8 func_020027c8(s32 arg0) {
    if (arg0 == 0) {
        return M2C_FIELD(&data_020d515c, u8 *, 0x2C);
    }
    return M2C_FIELD(&data_020d515c, u8 *, 0x2D);
}
