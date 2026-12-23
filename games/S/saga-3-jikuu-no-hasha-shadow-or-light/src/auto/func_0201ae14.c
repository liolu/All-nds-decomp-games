/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02136fe0;

s32 func_0201ae14(void) {
    if (!(4 & M2C_FIELD(&data_02136fe0, s32 *, 4))) {
        return 1;
    }
    return 0;
}
