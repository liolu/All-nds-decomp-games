/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov000_02211cd4();                   /* extern */
M2C_UNK func_ov000_02211d64();                   /* extern */

s32 func_ov000_02213ce0(s32 arg0) {
    func_ov000_02211d64(arg0 + 0xB4);
    func_ov000_02211cd4(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
