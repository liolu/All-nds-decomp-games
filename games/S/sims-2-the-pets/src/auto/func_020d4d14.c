/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d4d14(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) & 0x100) {
        return 1;
    }
    return 0;
}
