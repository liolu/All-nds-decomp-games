/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cb0c4;

s32 func_02096e70(s32 arg0) {
    return arg0 & M2C_FIELD(&data_020cb0c4, u16 *, 0x38);
}
