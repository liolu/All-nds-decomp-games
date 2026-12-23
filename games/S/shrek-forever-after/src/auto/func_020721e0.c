/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020721e0(void *arg0) {
    if (0x8000 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x34C)) {
        return 1;
    }
    return 0;
}
