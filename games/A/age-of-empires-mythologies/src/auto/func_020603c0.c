/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020603c0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (0xC * arg1)), u8 *, 8);
}
