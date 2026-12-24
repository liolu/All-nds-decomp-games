/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov076_02225ed8();                   /* extern */
M2C_UNK func_ov076_022264e4();                   /* extern */

s32 func_ov076_02226a80(s32 arg0) {
    func_ov076_022264e4(arg0 + 8);
    func_ov076_02225ed8(arg0);
    func_02001870(arg0);
    return arg0;
}
