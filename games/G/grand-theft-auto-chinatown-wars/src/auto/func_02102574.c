/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2244;

s32 func_02102574(void) {
    if ((M2C_FIELD(&data_021f2244, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
