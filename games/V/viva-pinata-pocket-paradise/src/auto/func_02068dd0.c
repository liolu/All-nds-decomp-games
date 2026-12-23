/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c45dc;

s32 func_02068dd0(void) {
    if (M2C_FIELD(&data_020c45dc, u8 *, 4) == 1) {
        return 1;
    }
    return 0;
}
