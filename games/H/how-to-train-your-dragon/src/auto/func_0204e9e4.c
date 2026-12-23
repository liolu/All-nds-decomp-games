/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0200decc();                         /* extern */
M2C_UNK func_02012d40();                         /* extern */
M2C_UNK func_0204870c();                         /* extern */
M2C_UNK func_0204f398();                         /* extern */

s32 func_0204e9e4(s32 arg0) {
    func_0204f398(arg0 + 0x150);
    func_02012d40(arg0 + 0x54);
    func_0200decc(arg0 + 0x14);
    func_0204870c(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}
