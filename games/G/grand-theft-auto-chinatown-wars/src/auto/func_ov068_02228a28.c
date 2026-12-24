/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02016cbc();                 /* extern */

void func_ov068_02228a28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02001c54(arg0 + 0x100);
    func_02001c54(arg0 + 0x10C, arg2);
    M2C_FIELD(arg0, s32 *, 0x140) = arg3;
    func_02016cbc(arg0 + 0xE8, arg4);
    M2C_FIELD(arg0, s32 *, 0x144) = 1;
}
