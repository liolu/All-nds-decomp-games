/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020c4c60;

u8 func_0206b820(s32 arg0) {
    return M2C_FIELD((data_020c4c60 + (0x30 * arg0)), u8 *, 0x1D);
}
