/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1a3c;

u8 func_020ab654(void) {
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9C) == 0x36)) {
        return M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), u8 *, 0x153);
    }
    return 0U;
}
