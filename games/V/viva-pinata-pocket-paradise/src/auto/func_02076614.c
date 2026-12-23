/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ca3c4;

s32 func_02076614(void) {
    if (M2C_FIELD(&data_020ca3c4, u8 *, 0x16) == 0) {
        return 1;
    }
    return 0;
}
