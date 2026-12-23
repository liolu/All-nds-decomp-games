/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200eee4(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 2) {
        M2C_FIELD(arg0, s8 *, 0x9D)  = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
        return 0;
    }
    return 1;
}
