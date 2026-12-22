/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000e58();                                /* extern */

s32 func_02005800(void *arg0) {
    if ((func_02000e58() != 0) && (M2C_FIELD(arg0, u8 *, 7) != 0)) {
        return 1;
    }
    return 0;
}
