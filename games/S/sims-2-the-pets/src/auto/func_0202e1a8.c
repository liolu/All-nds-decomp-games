/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202e1a8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != arg1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return 1;
}
