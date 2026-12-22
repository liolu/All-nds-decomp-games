/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209bb1c();                             /* extern */
M2C_UNK func_020a152c();             /* extern */

s32 func_0209c3a8(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (func_0209bb1c(M2C_FIELD(arg0, s32 *, 0)) != 0)) {
        return 1;
    }
    func_020a152c(0, arg0);
    return 0;
}
