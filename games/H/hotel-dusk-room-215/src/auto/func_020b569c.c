/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b569c(void *arg0, s32 arg1) {
    if (arg1 < 0) {
        return 0;
    }
    if ((u32) arg1 >= (u32) *M2C_FIELD(arg0, u32 **, 8)) {
        return 0;
    }
    return (arg1 * 0x30) + M2C_FIELD(arg0, s32 *, 0xC);
}
