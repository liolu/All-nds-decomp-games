/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff3bc();                             /* extern */

s32 func_02078910(void *arg0) {
    if (func_01fff3bc(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x10);
    }
    return 0;
}
