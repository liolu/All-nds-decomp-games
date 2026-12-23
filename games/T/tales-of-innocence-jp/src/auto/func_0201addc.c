/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0201addc(s32 arg0, s32 arg1, s32 arg2) {
    return M2C_FIELD((arg0 + (0xC * (arg1 - 1)) + ((arg2 - 1) * 2)), u16 *, 0xE);
}
