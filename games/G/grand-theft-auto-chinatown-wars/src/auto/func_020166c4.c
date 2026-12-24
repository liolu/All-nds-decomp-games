/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;

s32 func_020166c4(void) {
    if (M2C_FIELD(&data_021714a0, s32 *, 0x78) == 0) {
        return 1;
    }
    return 0;
}
