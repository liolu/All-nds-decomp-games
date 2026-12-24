/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e233c;

s32 func_0205f474(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(&data_021e233c, void **, 0x18), s32 *, 4) + (0x14 * (u16) arg1);
}
