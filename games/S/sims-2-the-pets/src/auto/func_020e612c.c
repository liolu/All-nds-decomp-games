/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e5f94();                          /* extern */
M2C_UNK func_020e8f4c();                /* extern */
s32 func_020e8fa8();                        /* extern */

s32 func_020e612c(void *arg0) {
    if (func_020e8fa8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_020e5f94(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_020e8f4c(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
