/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076508();                            /* extern */

void *func_02094ed8(void *arg0) {
    func_02076508();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
