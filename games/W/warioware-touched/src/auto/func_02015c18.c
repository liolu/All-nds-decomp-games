/* compiler: 1.2/base */
#include "m2c.h"

s8 func_02015c18(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x28)), s8 *, 0xA);
}
