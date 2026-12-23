/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_020c2f00(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (0xC * arg1)), u16 *, 0xF8);
}
