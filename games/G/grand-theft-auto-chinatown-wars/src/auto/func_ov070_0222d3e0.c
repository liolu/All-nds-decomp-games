/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a2660();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov070_0222cfa8();                   /* extern */

s32 func_ov070_0222d3e0(s32 arg0) {
    func_020a2660(arg0 + 0xE4);
    func_ov070_0222cfa8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
