/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d3ed0;

s32 func_0208ce50(s32 arg0) {
    return arg0 & M2C_FIELD(&data_020d3ed0, u16 *, 0x38);
}
