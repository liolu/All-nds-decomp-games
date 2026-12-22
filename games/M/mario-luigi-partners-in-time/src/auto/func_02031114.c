/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e6f4();                /* extern */
s32 func_0202e750();                        /* extern */
s32 func_02030f7c();                          /* extern */

s32 func_02031114(void *arg0) {
    if (func_0202e750(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02030f7c(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0202e6f4(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
