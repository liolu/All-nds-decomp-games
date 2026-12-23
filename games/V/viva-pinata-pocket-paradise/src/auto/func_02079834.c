/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02079834(void *arg0, s32 arg1) {
    return M2C_FIELD(((0x14 * arg1) + (arg0 + M2C_FIELD(arg0, s32 *, 0x34))), u16 *, 0x10);
}
