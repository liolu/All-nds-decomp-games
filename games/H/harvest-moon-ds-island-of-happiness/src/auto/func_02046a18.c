/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_02046a18(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x9B30) * 4) >> 0x1C;
}
