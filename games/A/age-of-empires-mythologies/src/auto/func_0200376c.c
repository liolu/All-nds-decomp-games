/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020a28();                            /* extern */

void *func_0200376c(void *arg0) {
    func_02020a28();
    M2C_FIELD(arg0, s32 *, 0xC) = 3;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return arg0;
}
