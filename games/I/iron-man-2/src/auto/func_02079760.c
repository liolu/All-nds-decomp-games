/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_020d5b9c();                         /* extern */
M2C_UNK func_020f5568();                         /* extern */

s32 func_02079760(s32 arg0) {
    func_020f5568(arg0 + 0x170);
    func_020f5568(arg0 + 0x98);
    func_020d5b9c(arg0);
    func_02009958(arg0);
    return arg0;
}
