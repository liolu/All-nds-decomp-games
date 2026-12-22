/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02025838(void *arg0, s8 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0xF84) != 0) && (arg1 != 0)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xFEA) = arg1;
}
