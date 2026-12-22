/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02045e08(void *arg0, s32 arg1) {
    if ((arg1 == 0xC) && (M2C_FIELD(arg0, u8 *, 0xD) == 6)) {
        return 1;
    }
    return 0;
}
