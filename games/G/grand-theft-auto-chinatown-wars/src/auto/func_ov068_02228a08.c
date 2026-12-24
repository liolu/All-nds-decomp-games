/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                 /* extern */

void func_ov068_02228a08(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x140) = arg1;
    func_02016cbc(arg0 + 0xE8, arg2);
    M2C_FIELD(arg0, s32 *, 0x144) = 2;
}
