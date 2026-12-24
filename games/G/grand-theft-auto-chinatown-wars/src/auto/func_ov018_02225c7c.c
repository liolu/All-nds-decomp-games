/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b5a88();                         /* extern */

s32 func_ov018_02225c7c(s32 arg0) {
    func_020b5a88(arg0 + 0x48);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
