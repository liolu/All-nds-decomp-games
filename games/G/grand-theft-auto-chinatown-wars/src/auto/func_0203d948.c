/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffacac();                    /* extern */

void *func_0203d948(void *arg0) {
    func_01ffacac(arg0 + 8, 0x800);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
