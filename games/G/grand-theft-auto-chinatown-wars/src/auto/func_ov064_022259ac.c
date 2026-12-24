/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov064_02224f8c();                   /* extern */
M2C_UNK func_ov064_0222539c();                   /* extern */

s32 func_ov064_022259ac(s32 arg0) {
    func_02002a58(arg0 + 0x88);
    func_ov064_02224f8c(arg0 + 0x34);
    func_ov064_0222539c(arg0);
    func_02001870(arg0);
    return arg0;
}
