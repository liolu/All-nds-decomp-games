/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02084a88();               /* extern */
M2C_UNK func_0208ab20();                    /* extern */
M2C_UNK func_0208b25c();                         /* extern */

void func_02084a48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02084a88(arg0, arg2, arg3);
    func_0208ab20(arg0, arg0 + arg1);
    func_0208b25c(arg0);
}
