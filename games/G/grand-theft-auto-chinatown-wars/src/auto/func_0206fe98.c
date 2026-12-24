/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e233c;

s32 func_0206fe98(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(&data_021e233c, void **, 0x18), s32 *, 4) + (0x14 * (u16) arg0);
}
