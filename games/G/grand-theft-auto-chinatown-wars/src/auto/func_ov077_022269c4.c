/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov077_02225f58();                   /* extern */
M2C_UNK func_ov077_02226464();                   /* extern */

s32 func_ov077_022269c4(s32 arg0) {
    func_ov077_02226464(arg0 + 8);
    func_ov077_02225f58(arg0);
    func_02001870(arg0);
    return arg0;
}
