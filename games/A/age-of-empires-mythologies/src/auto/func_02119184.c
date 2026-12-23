/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02169470;

s32 func_02119184(s32 arg0) {
    return arg0 & M2C_FIELD(&data_02169470, u16 *, 0x38);
}
