/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov014_02225fdc();                   /* extern */
M2C_UNK func_ov014_02226168();                   /* extern */
M2C_UNK func_ov014_02226610();                   /* extern */

s32 func_ov014_02226cc8(s32 arg0) {
    func_ov014_02226168(arg0 + 0xFAC);
    func_ov014_02225fdc(arg0 + 0x370);
    func_ov014_02226610(arg0 + 0x24);
    func_020b01b8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
