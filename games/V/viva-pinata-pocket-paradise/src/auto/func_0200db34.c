/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb4e4;

s32 func_0200db34(void) {
    return M2C_FIELD(&data_020bb4e4, s32 *, 0x14) + (0x15180 * M2C_FIELD(&data_020bb4e4, s32 *, 4));
}
