/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02011a30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x134) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), s32 *, 0x38) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
