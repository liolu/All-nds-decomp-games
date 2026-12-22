/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a0a94();                              /* extern */

s32 func_020a0a5c(void *arg0) {
    if ((func_020a0a94(M2C_FIELD(arg0, u8 *, 0)) == 2) && (M2C_FIELD(arg0, u8 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
