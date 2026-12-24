/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov049_02221be0();                   /* extern */
M2C_UNK func_ov049_02221d70();                   /* extern */

s32 func_ov049_02222144(s32 arg0) {
    func_ov049_02221d70(arg0 + 8);
    func_ov049_02221be0(arg0);
    func_02001870(arg0);
    return arg0;
}
