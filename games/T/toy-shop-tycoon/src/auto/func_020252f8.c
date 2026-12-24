/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_020271bc();                            /* extern */

void *func_020252f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
