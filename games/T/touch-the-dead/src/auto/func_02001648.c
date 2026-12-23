/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afb60;

s32 func_02001648(void) {
    if (((u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x18) >> 0x1E) == 1) {
        return 1;
    }
    return 0;
}
