/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                         /* extern */

void func_ov013_022263cc(void *arg0, s32 arg1, s8 arg2) {
    func_02016cbc(arg0 + 0xC88);
    M2C_FIELD(arg0, s8 *, 0xC65)  = arg2;
    M2C_FIELD(arg0, s32 *, 0xC58) = 0;
    M2C_FIELD(arg0, s32 *, 0xC5C) = 0;
    M2C_FIELD(arg0, s8 *, 0xC64)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC66)  = 0;
}
