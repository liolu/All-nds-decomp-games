/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206da08();           /* extern */

s32 func_0207f888(void *arg0, M2C_UNK arg1) {
    if (func_0206da08(arg0 + 4, arg1, 0) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 8);
}
