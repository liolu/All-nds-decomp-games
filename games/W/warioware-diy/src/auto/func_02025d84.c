/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025d84(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0xFF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xFF4)  = 1;
    return 0;
}
