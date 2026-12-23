/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e414;

s32 func_020a59ac(void) {
    if (M2C_FIELD(&data_0215e414, u16 *, 0x16) != 0) {
        return 1;
    }
    return 0;
}
