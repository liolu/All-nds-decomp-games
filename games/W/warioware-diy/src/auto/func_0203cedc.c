/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0203cedc(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0) == 0xE3) && (M2C_FIELD(arg1, u8 *, 1) == 0x82) && (M2C_FIELD(arg1, u8 *, 2) == 0x9C)) {
        return 1;
    }
    return 0;
}
