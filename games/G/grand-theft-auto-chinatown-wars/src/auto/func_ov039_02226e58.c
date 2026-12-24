/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov039_02226000();                   /* extern */
M2C_UNK func_ov039_02226740();                   /* extern */

s32 func_ov039_02226e58(s32 arg0) {
    func_ov039_02226740(arg0 + 8);
    func_ov039_02226000(arg0);
    func_02001870(arg0);
    return arg0;
}
