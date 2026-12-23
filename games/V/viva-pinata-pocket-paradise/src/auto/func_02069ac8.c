/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02069ae4();                            /* extern */
M2C_UNK func_02083048();                            /* extern */

void func_02069ac8(void *arg0) {
    func_02069ae4();
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_02083048();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
