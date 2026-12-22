/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02084b80(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) & 2) {
        return 1;
    }
    return 0;
}
