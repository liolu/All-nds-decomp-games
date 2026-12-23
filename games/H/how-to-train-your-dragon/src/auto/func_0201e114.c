/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0200decc();                         /* extern */
M2C_UNK func_02023c28();                         /* extern */
M2C_UNK func_020482f8();                         /* extern */

s32 func_0201e114(s32 arg0) {
    func_0200decc(arg0 + 0xA4);
    func_020482f8(arg0 + 0x7C);
    func_020482f8(arg0 + 0x6C);
    func_020482f8(arg0 + 0x60);
    func_02023c28(arg0);
    func_02008784(arg0);
    return arg0;
}
