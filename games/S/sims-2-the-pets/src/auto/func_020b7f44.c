/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b6f1c();                     /* extern */
M2C_UNK func_020b7098();                 /* extern */
M2C_UNK func_020b7f8c();                            /* extern */
s32 func_020b8030();                             /* extern */

s32 func_020b7f44(void *arg0) {
    func_020b7098(arg0, func_020b6f1c(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020b8030(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020b7f8c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
