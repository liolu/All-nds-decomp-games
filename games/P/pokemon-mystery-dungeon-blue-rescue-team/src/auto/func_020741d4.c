/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020741d4(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
