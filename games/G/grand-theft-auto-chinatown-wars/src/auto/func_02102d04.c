/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2250;

s32 func_02102d04(void) {
    if (M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x14);
    }
    return 0;
}
