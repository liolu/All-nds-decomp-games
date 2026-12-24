/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019178();                                /* extern */

void func_0201a198(void *arg0) {
    if (func_02019178() == 1) {
        M2C_FIELD(arg0, s32 *, 8) = 2;
    }
}
