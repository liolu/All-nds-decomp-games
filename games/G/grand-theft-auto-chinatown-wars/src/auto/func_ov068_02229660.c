/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                    /* extern */

void func_ov068_02229660(void *arg0, s8 arg1, s32 arg2) {
    func_02001960(arg0 + 0x90, arg2);
    M2C_FIELD(arg0, s8 *, 0x99) = arg1;
}
