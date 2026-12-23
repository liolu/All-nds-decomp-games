/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f1c80;

s32 func_020a5808(void) {
    if (!(4 & M2C_FIELD(&data_020f1c80, s32 *, 4))) {
        return 1;
    }
    return 0;
}
