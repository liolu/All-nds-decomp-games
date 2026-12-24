/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov058_0222b928();                   /* extern */
M2C_UNK func_ov058_0222c774();                   /* extern */

s32 func_ov058_0222d0a8(s32 arg0) {
    func_ov058_0222c774(arg0 + 8);
    func_ov058_0222b928(arg0);
    func_02001870(arg0);
    return arg0;
}
