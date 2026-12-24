/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov045_02226538();                   /* extern */
M2C_UNK func_ov045_022268f4();                   /* extern */

s32 func_ov045_02226b58(s32 arg0) {
    func_ov045_022268f4(arg0 + 8);
    func_ov045_02226538(arg0);
    func_02001870(arg0);
    return arg0;
}
