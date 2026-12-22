/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020094fc(void *arg0) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u8 *, 0x13) & 8) == 8) {
        return 1;
    }
    return 0;
}
