/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */

void func_ov068_022289e8(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x130);
    M2C_FIELD(arg0, s32 *, 0x140) = arg2;
    M2C_FIELD(arg0, s32 *, 0x144) = 3;
}
