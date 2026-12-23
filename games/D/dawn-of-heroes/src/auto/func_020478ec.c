/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020478ec(void *arg0, s32 arg1) {
    return (0x3FF & M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x34) + (0x18 * arg1)), u16 *, 4)) * M2C_FIELD(arg0, s32 *, 4);
}
