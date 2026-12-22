/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ffb0ec();                                /* extern */

s32 func_0202a98c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x374) > func_01ffb0ec()) {
        return 1;
    }
    return 0;
}
