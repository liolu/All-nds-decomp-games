/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c1368();                                /* extern */

s32 func_020c12fc(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0)) - (func_020c1368() * 2);
}
