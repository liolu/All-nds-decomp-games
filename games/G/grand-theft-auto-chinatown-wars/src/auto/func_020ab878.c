/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1a3c;

s16 func_020ab878(void) {
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9C) == 0x43)) {
        return M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s16 *, 0xF2);
    }
    return 0;
}
