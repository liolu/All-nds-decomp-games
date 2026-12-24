/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov057_02228b88();                   /* extern */
M2C_UNK func_ov057_022295a8();                   /* extern */

s32 func_ov057_02229ed8(s32 arg0) {
    func_ov057_022295a8(arg0 + 8);
    func_ov057_02228b88(arg0);
    func_02001870(arg0);
    return arg0;
}
