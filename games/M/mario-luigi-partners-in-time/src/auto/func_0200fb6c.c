/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200fb6c(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x15E) & 0x20) == 0x20) {
        return 1;
    }
    return 0;
}
