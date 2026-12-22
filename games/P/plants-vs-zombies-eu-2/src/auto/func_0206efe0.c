/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206f8e0();                 /* extern */
s32 func_020c1b7c();                             /* extern */

s32 func_0206efe0(void *arg0) {
    if (func_020c1b7c(M2C_FIELD(arg0, s32 *, 0x6AC)) != 0) {
        return 0;
    }
    func_0206f8e0(arg0, M2C_FIELD(arg0, s32 *, 0x6AC) + 1);
    return 1;
}
