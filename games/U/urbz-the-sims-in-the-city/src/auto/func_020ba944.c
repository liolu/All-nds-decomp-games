/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ba2fc();                     /* extern */
M2C_UNK func_020ba4a0();                 /* extern */
M2C_UNK func_020ba98c();                            /* extern */
s32 func_020baa2c();                             /* extern */

s32 func_020ba944(void *arg0) {
    func_020ba4a0(arg0, func_020ba2fc(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020baa2c(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020ba98c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
