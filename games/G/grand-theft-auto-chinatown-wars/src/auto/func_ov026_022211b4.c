/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov026_02221018();                   /* extern */

s32 func_ov026_022211b4(s32 arg0) {
    func_ov026_02221018(arg0 + 0x2C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
