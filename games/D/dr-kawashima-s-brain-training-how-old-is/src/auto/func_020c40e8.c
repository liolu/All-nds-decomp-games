/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 *func_020c3ab0();                               /* extern */
s32 *func_020c407c();                               /* extern */

s32 func_020c40e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        return M2C_FIELD(arg0, s32 *, 0) + *func_020c407c(arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0) + *func_020c3ab0(arg0);
}
