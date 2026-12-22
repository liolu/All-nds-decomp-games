/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9b54();                                /* extern */

s32 func_020d8d8c(void *arg0, s32 arg1) {
    if (func_020d9b54() == 0) {
        return 0;
    }
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x50)) || (arg1 < 0)) {
        return 0;
    }
    return (arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 0x3C);
}
