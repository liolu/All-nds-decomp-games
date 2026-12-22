/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020514c8(); /* extern */

s32 func_02052c84(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20) & 1)) {
        return 0;
    }
    return func_020514c8(M2C_FIELD(arg0, void **, 0x18), arg1, arg0, arg2);
}
