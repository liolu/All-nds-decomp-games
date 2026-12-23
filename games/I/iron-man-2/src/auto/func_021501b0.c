/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_021501b0(void *arg0, s32 *arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + *arg1), u8 *, 0x64);
}
