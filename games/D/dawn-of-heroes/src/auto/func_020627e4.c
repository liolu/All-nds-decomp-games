/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4318;

s32 func_020627e4(void) {
    if ((M2C_FIELD(&data_020c4318, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_020c4318, void **, 4), u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
