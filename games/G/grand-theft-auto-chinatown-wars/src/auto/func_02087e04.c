/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02087e04(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, s8 *, 0x12) - ((s32) M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x38) >> 0xC);
}
