/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a6c10();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */

s32 func_ov023_02225b38(s32 arg0) {
    func_020a6c10(arg0 + 0x48);
    func_020aa800(arg0 + 0x38);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
