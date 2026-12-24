/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e0e2c;

s32 func_020d1820(void) {
    if ((u32) M2C_FIELD(&data_021e0e2c, u16 *, 0x14) <= 4U) {
        return 1;
    }
    return 0;
}
