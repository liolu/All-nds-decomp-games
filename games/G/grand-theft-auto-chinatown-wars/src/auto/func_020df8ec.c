/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaa28();                 /* extern */
M2C_UNK func_020ea5d0();                            /* extern */

void func_020df8ec(void *arg0) {
    func_020ea5d0();
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0xC;
    func_01ffaa28(arg0, 0);
}
