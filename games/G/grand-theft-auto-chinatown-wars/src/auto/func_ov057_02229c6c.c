/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov057_022291a0();                   /* extern */

s32 func_ov057_02229c6c(s32 arg0) {
    func_02002a58(arg0 + 0x60);
    func_ov057_022291a0(arg0 + 0x2C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
