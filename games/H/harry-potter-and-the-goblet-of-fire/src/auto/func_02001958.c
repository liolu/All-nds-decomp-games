/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020018c4();                            /* extern */
s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */

void func_02001958(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02002bec();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020018c4();
    func_02002c00(temp_r4);
}
