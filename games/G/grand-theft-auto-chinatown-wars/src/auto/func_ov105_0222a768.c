/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov105_0222a750();                   /* extern */

s32 func_ov105_0222a768(s32 arg0) {
    func_020a17c8(arg0 + 0x838);
    func_020a17c8(arg0 + 0x830);
    func_ov105_0222a750(arg0 + 0x24);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
