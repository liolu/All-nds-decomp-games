/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a5ac4;

s32 func_02077600(void) {
    if (M2C_FIELD(&data_020a5ac4, s32 *, 4) != -1) {
        return 1;
    }
    return 0;
}
