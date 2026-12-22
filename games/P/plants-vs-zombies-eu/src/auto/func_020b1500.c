/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b1500(void **arg0) {
    if (M2C_FIELD(M2C_FIELD(*arg0, void **, 0x688), s16 *, 0x100) != 0) {
        return 1;
    }
    return 0;
}
