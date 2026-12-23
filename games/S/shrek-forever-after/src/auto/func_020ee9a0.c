/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214f544;

s32 func_020ee9a0(s32 arg0) {
    return arg0 & M2C_FIELD(&data_0214f544, u16 *, 0x38);
}
