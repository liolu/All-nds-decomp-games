/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov050_02229094();                   /* extern */
M2C_UNK func_ov050_022290d0();                   /* extern */

s32 func_ov050_02229c1c(s32 arg0) {
    func_020a17c8(arg0 + 0x74);
    func_020a17c8(arg0 + 0x6C);
    func_020a17c8(arg0 + 0x64);
    func_020a17c8(arg0 + 0x5C);
    func_020b01b8(arg0 + 0x54);
    func_020b01b8(arg0 + 0x4C);
    func_ov050_022290d0(arg0 + 0x34);
    func_ov050_02229094(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
