/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d0a10;

s32 func_02051b04(void) {
    if (M2C_FIELD(&data_020d0a10, M2C_UNK(**)(), 4) != NULL) {
        M2C_FIELD(&data_020d0a10, M2C_UNK(**)(), 4)();
    }
    return 1;
}
