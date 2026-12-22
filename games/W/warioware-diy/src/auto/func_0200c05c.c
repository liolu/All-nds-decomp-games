/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200274c();                            /* extern */

void *func_0200c05c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
