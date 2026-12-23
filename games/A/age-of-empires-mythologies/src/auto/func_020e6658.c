/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215fff8;

s32 func_020e6658(void) {
    if ((M2C_FIELD(&data_0215fff8, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
