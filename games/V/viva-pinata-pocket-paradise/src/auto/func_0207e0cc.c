/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207dda8();                            /* extern */

s32 func_0207e0cc(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    func_0207dda8();
    if (M2C_FIELD(arg0, s16 *, 2) == arg1) {
        return 1;
    }
    return 0;
}
