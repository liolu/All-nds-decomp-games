/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d05c0;

s32 func_0208314c(void) {
    if (M2C_FIELD(&data_020d05c0, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
