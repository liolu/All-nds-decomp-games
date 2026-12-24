/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */

void func_ov079_02223370(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_02001c54(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s8 *, 0x50)  = arg3;
}
