/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202cec4();                         /* extern */
M2C_UNK func_0205187c();                 /* extern */

void func_0202cf28(void *arg0, s32 arg1) {
    if ((u32) (arg1 - 1) <= 1U) {
        func_0202cec4(M2C_FIELD(arg0, s32 *, 0x40));
    }
    func_0205187c(arg0, arg1);
}
