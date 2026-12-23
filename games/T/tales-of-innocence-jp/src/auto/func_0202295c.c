/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c5a4();                            /* extern */
M2C_UNK func_0205c75c();                            /* extern */
M2C_UNK func_0205c7a8();                         /* extern */

void func_0202295c(void *arg0, s32 arg1, s32 arg2) {
    func_0205c5a4();
    func_0205c75c();
    func_0205c7a8(arg1);
    M2C_FIELD(arg0, s32 *, 0xE18) = arg2;
}
