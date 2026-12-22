/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02098d88(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x60) & 0x68) {
        return 1;
    }
    return 0;
}
