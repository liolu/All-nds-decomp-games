/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov152_02239bbc(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x128), s32 *, 4) + (0x14 * arg1);
}
