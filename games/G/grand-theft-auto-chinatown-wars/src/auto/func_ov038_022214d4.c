/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov038_022214d4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x94) * 4)), s32 *, 0x80);
}
