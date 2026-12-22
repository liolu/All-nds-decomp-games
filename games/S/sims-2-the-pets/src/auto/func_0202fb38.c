/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_01ff8500();                             /* extern */
s32 func_01ff8514();                                /* extern */

s32 func_0202fb38(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        if ((func_01ff8514() != 0) || (func_01ff8500(M2C_FIELD(arg0, s32 *, 0x48)) != 0)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
