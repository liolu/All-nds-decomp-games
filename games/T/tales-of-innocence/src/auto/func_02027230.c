/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_020271ec();                                /* extern */

void func_02027230(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1C) = func_020271ec();
}
