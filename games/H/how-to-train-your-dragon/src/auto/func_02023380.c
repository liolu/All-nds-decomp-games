/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201434c();                         /* extern */

void func_02023380(void *arg0, s32 arg1, s32 arg2) {
    func_0201434c(arg0 + 0x94);
    M2C_FIELD(arg0, s32 *, 0x128) = arg2;
}
