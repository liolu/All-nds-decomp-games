/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02080b18(void *arg0) {
    return (s32) (0xC000 & M2C_FIELD(arg0, u16 *, 0x30)) >> 0xE;
}
