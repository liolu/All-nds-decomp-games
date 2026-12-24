/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov079_02223cdc();                   /* extern */
M2C_UNK func_ov079_02224040();                   /* extern */

s32 func_ov079_02224398(s32 arg0) {
    func_ov079_02224040(arg0 + 8);
    func_ov079_02223cdc(arg0);
    func_02001870(arg0);
    return arg0;
}
