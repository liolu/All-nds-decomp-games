/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a1330();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */

s32 func_ov002_022209fc(s32 arg0) {
    func_020af3e8(arg0 + 8);
    func_020a1330(arg0);
    func_02001870(arg0);
    return arg0;
}
