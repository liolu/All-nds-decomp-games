/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02264020(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != M2C_FIELD(arg1, s32 *, 8)) {
        return 1;
    }
    return 0;
}
