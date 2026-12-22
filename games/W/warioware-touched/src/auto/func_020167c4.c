/* compiler: 1.2/base */
#include "m2c.h"

u16 func_020167c4(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x28)), u16 *, 4);
}
