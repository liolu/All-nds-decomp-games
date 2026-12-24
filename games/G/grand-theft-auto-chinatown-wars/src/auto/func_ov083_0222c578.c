/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov083_0222b0d8();                   /* extern */
M2C_UNK func_ov083_0222b8a4();                   /* extern */
M2C_UNK func_ov083_0222b950();                   /* extern */

s32 func_ov083_0222c578(s32 arg0) {
    func_ov083_0222b0d8(arg0 + 0x1D4);
    func_020b01b8(arg0 + 0x1CC);
    func_ov083_0222b8a4(arg0 + 0x1BC);
    func_ov083_0222b950(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
