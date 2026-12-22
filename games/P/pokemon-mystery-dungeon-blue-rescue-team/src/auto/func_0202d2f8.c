/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202d2f8(void *arg0, s32 *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
        return 1;
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0xC0);
    }
    return 0;
}
