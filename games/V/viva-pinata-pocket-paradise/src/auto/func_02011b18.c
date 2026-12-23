/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3210;

s32 func_02011b18(void) {
    if ((M2C_FIELD(&data_020a3210, s32 *, 4) != -1) && (M2C_FIELD(&data_020a3210, u8 *, 0) != 0)) {
        return 1;
    }
    return 0;
}
