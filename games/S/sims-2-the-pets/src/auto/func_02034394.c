/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02034394(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0) * 4)), s32 *, 8);
}
