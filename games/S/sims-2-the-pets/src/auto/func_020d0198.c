/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d0198(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x2A) & 1) {
        return 1;
    }
    return 0;
}
