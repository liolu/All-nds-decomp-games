/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02084a88();               /* extern */
M2C_UNK func_0208ab38();                    /* extern */
M2C_UNK func_0208b2b0();                         /* extern */

void func_02084a24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02084a88(arg0, arg2, arg3);
    func_0208ab38(arg0, arg0 + arg1);
    func_0208b2b0(arg0);
}
