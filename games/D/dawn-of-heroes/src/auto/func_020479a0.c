/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020479a0(void *arg0) {
    return 0x3FF & M2C_FIELD(arg0, u16 *, 4);
}
