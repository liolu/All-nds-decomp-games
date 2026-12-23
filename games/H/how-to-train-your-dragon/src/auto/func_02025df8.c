/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02025d64();                         /* extern */
M2C_UNK func_020482f8();                         /* extern */

s32 func_02025df8(s32 arg0) {
    func_020482f8(arg0 + 0x1C);
    func_02025d64(arg0 + 0xC);
    func_02008784(arg0);
    return arg0;
}
