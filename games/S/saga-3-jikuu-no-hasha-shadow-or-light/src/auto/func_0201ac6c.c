/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02136fe0;

s32 func_0201ac6c(void) {
    if (M2C_FIELD(&data_02136fe0, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
