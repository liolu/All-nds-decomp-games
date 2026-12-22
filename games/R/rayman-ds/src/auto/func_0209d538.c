/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209b568();                             /* extern */

s32 func_0209d538(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return -1;
    }
    return func_0209b568(M2C_FIELD(arg0, s32 *, 0));
}
