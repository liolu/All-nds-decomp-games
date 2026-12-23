/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02044014();                         /* extern */
M2C_UNK func_020d5b9c();                         /* extern */

s32 func_02042ee0(s32 arg0) {
    func_02044014(arg0 + 0x94);
    func_020d5b9c(arg0);
    func_02009958(arg0);
    return arg0;
}
