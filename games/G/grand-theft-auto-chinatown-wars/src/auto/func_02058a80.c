/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053b1c();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */

s32 func_02058a80(s32 arg0) {
    func_02055bd0(arg0 + 0x208);
    func_02055bd0(arg0 + 0x150);
    func_02055bd0(arg0 + 0x98);
    func_02053b1c(arg0);
    return arg0;
}
