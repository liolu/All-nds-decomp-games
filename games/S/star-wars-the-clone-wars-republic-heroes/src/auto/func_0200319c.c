/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020031a8;

s32 func_0200319c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020031a8;
    return 1;
}
