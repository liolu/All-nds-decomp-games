/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0214f530();                     /* extern */
M2C_UNK func_0214f6d4();                 /* extern */
M2C_UNK func_0214fc0c();                            /* extern */
s32 func_0214fcac();                             /* extern */

s32 func_0214fbc4(void *arg0) {
    func_0214f6d4(arg0, func_0214f530(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0214fcac(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0214fc0c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
