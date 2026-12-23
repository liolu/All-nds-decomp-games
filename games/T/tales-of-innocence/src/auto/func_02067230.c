/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018e4c();                            /* extern */
s32 func_0201a1c4();                                /* extern */
M2C_UNK func_02067048();                 /* extern */

void func_02067230(void *arg0) {
    func_02018e4c();
    func_02067048(arg0, func_0201a1c4());
    M2C_FIELD(arg0, s32 *, 0x20C8) = -1;
}
