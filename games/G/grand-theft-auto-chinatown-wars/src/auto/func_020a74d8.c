/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ebfe0;

s32 func_020a74d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(&data_021ebfe0, s32 *, 0x2C)) {
        return 1;
    }
    return 0;
}
