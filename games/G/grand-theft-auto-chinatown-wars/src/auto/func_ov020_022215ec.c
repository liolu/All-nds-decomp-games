/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_022215ec(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x20) + (0xC * arg1);
}
