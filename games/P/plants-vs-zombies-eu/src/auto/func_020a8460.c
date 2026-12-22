/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020a8460(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x50) != M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x168)) {
        return 1;
    }
    return 0;
}
