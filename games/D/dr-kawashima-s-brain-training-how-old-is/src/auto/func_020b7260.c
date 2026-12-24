/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 *func_020b6c28();                               /* extern */
s32 *func_020b71f4();                               /* extern */

s32 func_020b7260(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        return M2C_FIELD(arg0, s32 *, 0) + *func_020b71f4(arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0) + *func_020b6c28(arg0);
}
