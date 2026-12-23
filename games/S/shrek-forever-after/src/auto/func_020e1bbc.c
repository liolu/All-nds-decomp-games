/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b5c0;

s32 func_020e1bbc(void) {
    if (!(4 & M2C_FIELD(&data_0214b5c0, s32 *, 4))) {
        return 1;
    }
    return 0;
}
