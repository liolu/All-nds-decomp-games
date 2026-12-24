/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov105_0222a40c();                   /* extern */
M2C_UNK func_ov105_0222a440();                   /* extern */

s32 func_ov105_0222a700(s32 arg0) {
    func_ov105_0222a40c(arg0 + 0xF0);
    func_ov105_0222a440(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
