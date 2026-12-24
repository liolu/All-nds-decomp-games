/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2478(s32 arg0, s32 arg1) {
    *(M2C_UNK *) arg0 = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg1, u8 *, 8) = (u8) (M2C_FIELD(arg1, u8 *, 8) + 1);
    }
    return arg0;
}
