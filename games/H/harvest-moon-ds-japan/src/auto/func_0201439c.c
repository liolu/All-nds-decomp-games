/* compiler: 1.2/base */
#include "m2c.h"

extern u8 data_021c3f80;

s32 func_0201439c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xC) & 2) && (data_021c3f80 & 0xC)) {
        return 1;
    }
    return 0;
}
