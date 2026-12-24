/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_020b01d8();                         /* extern */

void func_ov086_022280a4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020b01d8(arg0 + 0xE8);
    func_02001c54(arg0 + 0xF0, arg2);
    M2C_FIELD(arg0, s32 *, 0xFC) = arg3;
}
