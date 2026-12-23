/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0200decc();                         /* extern */
M2C_UNK func_02012d40();                         /* extern */
M2C_UNK func_02023c28();                         /* extern */

s32 func_020236f8(s32 arg0) {
    func_02012d40(arg0 + 0xA0);
    func_0200decc(arg0 + 0x64);
    func_02023c28(arg0);
    func_02008784(arg0);
    return arg0;
}
