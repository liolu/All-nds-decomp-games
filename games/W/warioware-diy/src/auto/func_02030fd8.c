/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02030fd8(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(((arg1 * 0x88) + arg0), s8 *, 0xB104) = arg2;
}
