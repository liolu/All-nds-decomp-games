/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010980();                            /* extern */

void *func_02010de4(void *arg0) {
    func_02010980();
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}
