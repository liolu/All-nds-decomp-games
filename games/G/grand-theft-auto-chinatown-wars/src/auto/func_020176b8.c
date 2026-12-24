/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                    /* extern */

void func_020176b8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02001960();
    func_02001960(arg0 + 4, arg2);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}
