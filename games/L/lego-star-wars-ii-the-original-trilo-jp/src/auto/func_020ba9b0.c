/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_0210e0c4;

s32 func_020ba9b0(void) {
    return M2C_FIELD(&data_0210e0c4, s32 *, 0x30) - M2C_FIELD(&data_0210e0c4, s32 *, 0x28);
}
