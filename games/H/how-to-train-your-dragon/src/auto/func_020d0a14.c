/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02117724;

s32 func_020d0a14(s32 arg0) {
    return arg0 & M2C_FIELD(&data_02117724, u16 *, 0x38);
}
