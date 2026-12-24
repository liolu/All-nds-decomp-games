/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();            /* extern */

void *func_0201b8dc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x1B8;
    func_02136e14(arg0 + 0xCA, 0, 0xB0);
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    return arg0;
}
