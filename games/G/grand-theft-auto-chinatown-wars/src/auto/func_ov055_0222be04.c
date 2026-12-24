/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                 /* extern */

void func_ov055_0222be04(void *arg0, s8 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0xC7E) = arg1;
    func_02016cbc(arg0 + 0xC38, arg2);
}
