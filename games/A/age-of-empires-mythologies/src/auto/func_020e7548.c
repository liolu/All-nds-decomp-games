/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02160004;

s32 func_020e7548(void) {
    return M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s32 *, 0x20);
}
