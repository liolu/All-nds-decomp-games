/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f154c;

s32 func_021005e0(void) {
    if (3 & ((u32) M2C_FIELD(&data_021f154c, u32 *, 0x70) >> 6)) {
        return 1;
    }
    return 0;
}
