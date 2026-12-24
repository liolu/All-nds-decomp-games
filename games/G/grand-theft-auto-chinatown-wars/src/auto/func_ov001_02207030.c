/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02207030(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + ((u32) (arg1 << 0x10) >> 0xE));
}
