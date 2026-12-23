/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c44cc;

s32 func_02065138(void) {
    return M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0x20);
}
