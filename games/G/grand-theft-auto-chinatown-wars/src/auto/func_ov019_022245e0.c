/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov019_02223ef0();                   /* extern */
M2C_UNK func_ov019_02224268();                   /* extern */

s32 func_ov019_022245e0(s32 arg0) {
    func_ov019_02224268(arg0 + 8);
    func_ov019_02223ef0(arg0);
    func_02001870(arg0);
    return arg0;
}
