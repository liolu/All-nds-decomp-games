/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov099_02227598();                   /* extern */
M2C_UNK func_ov099_02227a50();                   /* extern */

s32 func_ov099_02227cc8(s32 arg0) {
    func_ov099_02227a50(arg0 + 8);
    func_ov099_02227598(arg0);
    func_02001870(arg0);
    return arg0;
}
