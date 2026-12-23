/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038688();                            /* extern */

void *func_02038da4(void *arg0) {
    func_02038688();
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    return arg0;
}
