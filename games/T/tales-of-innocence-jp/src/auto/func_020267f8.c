/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02102f60;

s32 func_020267f8(void) {
    return M2C_FIELD(&data_02102f60, s32 *, 0x1C);
}
