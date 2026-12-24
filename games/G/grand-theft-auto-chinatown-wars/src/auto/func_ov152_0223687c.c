/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;

s32 func_ov152_0223687c(void) {
    if ((u32) M2C_FIELD(&data_021e263c, u16 *, 0x26) > 0x12CU) {
        return 1;
    }
    return 0;
}
