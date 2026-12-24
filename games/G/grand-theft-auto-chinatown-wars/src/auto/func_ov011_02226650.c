/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov011_022253ac();                   /* extern */

s32 func_ov011_02226650(s32 arg0) {
    func_ov011_022253ac(arg0 + 0x124);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
