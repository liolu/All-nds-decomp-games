/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov057_022292d0();                   /* extern */
M2C_UNK func_ov057_0222930c();                   /* extern */
M2C_UNK func_ov057_02229348();                   /* extern */

s32 func_ov057_02229c14(s32 arg0) {
    func_020b01b8(arg0 + 0x78);
    func_020b01b8(arg0 + 0x70);
    func_ov057_02229348(arg0 + 0x60);
    func_ov057_0222930c(arg0 + 0x30);
    func_ov057_022292d0(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
