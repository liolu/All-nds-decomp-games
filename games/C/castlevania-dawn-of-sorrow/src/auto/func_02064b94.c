/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206434c();                     /* extern */
M2C_UNK func_020644dc();                 /* extern */
M2C_UNK func_02064bdc();                            /* extern */
s32 func_02064c78();                             /* extern */

s32 func_02064b94(void *arg0) {
    func_020644dc(arg0, func_0206434c(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02064c78(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02064bdc();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
