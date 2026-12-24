/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov009_022218ac();                   /* extern */
M2C_UNK func_ov009_02221db8();                   /* extern */

s32 func_ov009_02222fc0(s32 arg0) {
    func_ov009_02221db8(arg0 + 0x24);
    func_020b01b8(arg0 + 0x1C);
    func_ov009_022218ac(arg0);
    func_02001870(arg0);
    return arg0;
}
