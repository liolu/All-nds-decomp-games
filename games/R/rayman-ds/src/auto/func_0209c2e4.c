/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209b568();                             /* extern */

s32 func_0209c2e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return -1;
    }
    return func_0209b568(M2C_FIELD(arg0, s32 *, 0));
}
