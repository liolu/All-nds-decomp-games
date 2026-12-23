/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205947c(void *arg0) {
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xF24), s32 *, 0x10) != 0) ||
        (M2C_FIELD(M2C_FIELD(arg0, void **, 0xF20), s32 *, 0x10) != 0) ||
        (M2C_FIELD(M2C_FIELD(arg0, void **, 0xF18), s32 *, 0x10) != 0)) {
        return 1;
    }
    return 0;
}
