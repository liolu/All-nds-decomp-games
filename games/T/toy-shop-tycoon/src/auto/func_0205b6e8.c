/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0205b6e8(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 4) != 1) && ((s32) M2C_FIELD(arg0, s32 *, 0xC) >= (s32) M2C_FIELD(arg0, s32 *, 0x10))) {
        return 1;
    }
    return 0;
}
