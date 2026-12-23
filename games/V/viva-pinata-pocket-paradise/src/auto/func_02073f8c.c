/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c6600;

s32 func_02073f8c(void) {
    return M2C_FIELD(&data_020c6600, s32 *, 0x40);
}
