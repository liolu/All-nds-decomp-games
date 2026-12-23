/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021b4f60;

s32 func_02160ac4(void) {
    if (!(4 & M2C_FIELD(&data_021b4f60, s32 *, 4))) {
        return 1;
    }
    return 0;
}
