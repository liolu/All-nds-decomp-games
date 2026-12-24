/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2250;

s32 func_021038ec(void) {
    return M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x20);
}
