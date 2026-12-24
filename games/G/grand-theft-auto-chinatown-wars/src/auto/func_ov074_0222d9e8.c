/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov074_0222cb5c();                   /* extern */
M2C_UNK func_ov074_0222cb98();                   /* extern */

s32 func_ov074_0222d9e8(s32 arg0) {
    func_020b01b8(arg0 + 0x64);
    func_ov074_0222cb98(arg0 + 0x44);
    func_ov074_0222cb5c(arg0 + 0x24);
    func_020a17c8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
