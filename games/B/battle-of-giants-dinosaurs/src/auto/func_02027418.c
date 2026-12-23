/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c1e74;

s32 func_02027418(void) {
    if (M2C_FIELD(&data_020c1e74, s32 *, 8) != 0) {
        return 1;
    }
    return 0;
}
