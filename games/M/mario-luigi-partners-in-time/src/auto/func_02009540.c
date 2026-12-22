/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02009540(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x28) & 0x10) == 0x10) {
        return 1;
    }
    return 0;
}
