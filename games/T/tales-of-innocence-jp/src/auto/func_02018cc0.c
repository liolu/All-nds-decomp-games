/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018d00();                            /* extern */
M2C_UNK func_02057510();                            /* extern */
M2C_UNK func_020575ac();                            /* extern */
M2C_UNK func_0205ad20();                    /* extern */

void func_02018cc0(void *arg0, s32 arg1) {
    func_02018d00();
    func_02057510();
    func_020575ac();
    func_0205ad20(0, arg1);
    func_020575ac();
    func_02057510();
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}
