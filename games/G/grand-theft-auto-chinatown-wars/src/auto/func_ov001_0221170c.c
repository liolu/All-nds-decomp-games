/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d92c;

s32 func_ov001_0221170c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d92c, void **, 4), s32 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
