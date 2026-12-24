/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                         /* extern */

void func_02059a30(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x13C) = arg1;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x114));
}
