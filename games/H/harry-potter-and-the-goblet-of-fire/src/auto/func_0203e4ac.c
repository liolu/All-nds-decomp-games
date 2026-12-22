/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203e2d0();                             /* extern */

s32 func_0203e4ac(void *arg0) {
    return func_0203e2d0(M2C_FIELD(arg0, s32 *, 0x10)) - M2C_FIELD(arg0, s32 *, 0x14);
}
