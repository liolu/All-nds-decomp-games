/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov056_02229814();                   /* extern */
M2C_UNK func_ov056_0222a398();                   /* extern */

s32 func_ov056_0222ad40(s32 arg0) {
    func_ov056_02229814(arg0 + 0x374);
    func_ov056_0222a398(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
