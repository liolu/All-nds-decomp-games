/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                      /* extern */

void func_ov055_02228be8(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s8 *, 0xC83) = arg3;
    func_02001c54(arg0 + 0xC58);
    M2C_FIELD(arg0, s8 *, 0xC82) = arg2;
}
