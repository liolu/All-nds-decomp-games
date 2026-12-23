/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02163d60;

s32 func_021067e0(void) {
    if (!(4 & M2C_FIELD(&data_02163d60, s32 *, 4))) {
        return 1;
    }
    return 0;
}
