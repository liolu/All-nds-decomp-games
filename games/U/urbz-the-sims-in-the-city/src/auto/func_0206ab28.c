/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206ab28(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x4A) == 2) && ((s32) M2C_FIELD(arg0, s16 *, 0x48) >= arg1)) {
        return 1;
    }
    return 0;
}
