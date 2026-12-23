/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013d34(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 2) {
        return M2C_FIELD(arg0, s32 *, 0xA8);
    }
    return (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 6);
}
