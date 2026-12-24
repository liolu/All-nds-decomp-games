/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov110_02223b3c();                   /* extern */
M2C_UNK func_ov110_02223d7c();                   /* extern */

s32 func_ov110_02224158(s32 arg0) {
    func_ov110_02223d7c(arg0 + 8);
    func_ov110_02223b3c(arg0);
    func_02001870(arg0);
    return arg0;
}
