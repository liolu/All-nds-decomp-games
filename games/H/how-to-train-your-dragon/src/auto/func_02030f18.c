/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02030f18(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, u16 *, 0x30) * 8;
    }
    return 0;
}
