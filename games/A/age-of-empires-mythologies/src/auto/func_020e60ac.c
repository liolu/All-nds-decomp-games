/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215fff8;

s32 func_020e60ac(void) {
    if (M2C_FIELD(&data_0215fff8, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 0x1C);
    }
    return 0;
}
