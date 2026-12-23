/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02020ad0(void *arg0) {
    return (u32) (0xF000 & M2C_FIELD(arg0, s32 *, 0x2B4)) >> 0xC;
}
