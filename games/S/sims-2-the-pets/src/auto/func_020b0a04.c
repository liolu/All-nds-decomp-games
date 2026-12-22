/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b0a04(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 1) {
        return 1;
    }
    return 0;
}
