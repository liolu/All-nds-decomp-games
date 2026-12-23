/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_02160798;

u8 func_020eddd4(s32 arg0) {
    return M2C_FIELD((data_02160798 + (0x30 * arg0)), u8 *, 0x1C);
}
