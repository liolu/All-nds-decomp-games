/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa94c(void *arg0) {
    if (!(0x100000 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x270))) {
        return 1;
    }
    return 0;
}
