/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0203e118();                     /* extern */
M2C_UNK func_0203e2a8();                 /* extern */
M2C_UNK func_0203e92c();                            /* extern */
s32 func_0203e9d0();                             /* extern */

s32 func_0203e8e4(void *arg0) {
    func_0203e2a8(arg0, func_0203e118(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_0203e9d0(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_0203e92c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
