/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0210308c(void *arg0, s32 arg1) {
    if (arg1 >= 0x1C) {
        return 1;
    }
    if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x7C)), s32 *, 4) == 0) {
        return 1;
    }
    return 0;
}
