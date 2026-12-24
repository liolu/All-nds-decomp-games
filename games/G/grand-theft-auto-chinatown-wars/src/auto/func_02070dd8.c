/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02070dd8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x10) == -1) {
        return 1;
    }
    return 0;
}
