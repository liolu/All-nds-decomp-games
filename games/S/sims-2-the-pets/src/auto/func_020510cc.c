/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020da8b4();                                /* extern */

s32 func_020510cc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 0;
    }
    return func_020da8b4();
}
