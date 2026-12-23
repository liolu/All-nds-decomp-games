/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c44c0;

s32 func_020641a0(void) {
    if ((M2C_FIELD(&data_020c44c0, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
