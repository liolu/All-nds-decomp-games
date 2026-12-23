/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02000d6c(void *arg0) {
    if (0x80000 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x108)) {
        return 1;
    }
    return 0;
}
