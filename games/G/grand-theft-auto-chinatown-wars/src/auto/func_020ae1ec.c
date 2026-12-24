/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1a3c;

s32 func_020ae1ec(void) {
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9C) == 0x35)) {
        if (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0xBC) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
