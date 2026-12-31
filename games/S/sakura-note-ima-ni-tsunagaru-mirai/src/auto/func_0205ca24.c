/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0205ca24(void *arg0, s32 arg1) {
    switch (M2C_FIELD(arg0, s32 *, 0x66C)) {
    case 22:
    case 23:
    case 24:
    case 25:
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0x69C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x6A0) = 1;
        break;
    }
}
