/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov028_02221094();                   /* extern */
M2C_UNK func_ov028_02221134();                   /* extern */

s32 func_ov028_022212b4(s32 arg0) {
    func_ov028_02221134(arg0 + 8);
    func_ov028_02221094(arg0);
    func_02001870(arg0);
    return arg0;
}
