/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205fac4();                            /* extern */

void func_0205f5c4(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0205fac4();
    }
    M2C_FIELD(arg0, s8 *, 4) = arg1;
}
