/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02079e40();                     /* extern */
M2C_UNK func_02079fbc();                 /* extern */
M2C_UNK func_0207af8c();                            /* extern */
s32 func_0207b030();                             /* extern */

s32 func_0207af44(void *arg0) {
    func_02079fbc(arg0, func_02079e40(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0207b030(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0207af8c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
