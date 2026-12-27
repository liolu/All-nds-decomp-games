/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02147d80();                     /* extern */
M2C_UNK func_02147f24();                 /* extern */
M2C_UNK func_0214845c();                            /* extern */
s32 func_021484fc();                             /* extern */

s32 func_02148414(void *arg0) {
    func_02147f24(arg0, func_02147d80(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_021484fc(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0214845c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
