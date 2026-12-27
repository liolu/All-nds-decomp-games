#include "m2c.h"

extern s32 data_021c0e20;

u8 func_020af79c(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x28) + data_021c0e20), u8 *, 0x523C);
}
