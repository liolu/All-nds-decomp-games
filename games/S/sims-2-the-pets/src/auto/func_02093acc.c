/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093acc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 3) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 8);
}
