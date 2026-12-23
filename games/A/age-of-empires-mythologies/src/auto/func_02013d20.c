/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013d20(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 2) {
        return M2C_FIELD(arg0, s32 *, 0xA4);
    }
    return (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 4);
}
