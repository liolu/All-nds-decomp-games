/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02042454(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x34;
        M2C_FIELD(arg1, s16 *, 0x16) = 0xC;
    }
}
