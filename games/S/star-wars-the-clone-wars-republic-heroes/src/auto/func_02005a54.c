/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02005a54(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 0) == 0x64676665) && (M2C_FIELD(arg1, s32 *, 4) == 0x856)) {
        M2C_FIELD(arg0, s8 *, 0x60) = 1;
        return 1;
    }
    return 0;
}
