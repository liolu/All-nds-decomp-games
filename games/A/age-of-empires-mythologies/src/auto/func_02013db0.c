/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02013db0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 8);
    }
    return 1;
}
