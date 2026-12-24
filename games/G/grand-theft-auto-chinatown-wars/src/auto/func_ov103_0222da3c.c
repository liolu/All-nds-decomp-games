/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov103_0222c740();                   /* extern */
M2C_UNK func_ov103_0222d3bc();                   /* extern */

s32 func_ov103_0222da3c(s32 arg0) {
    func_ov103_0222d3bc(arg0 + 8);
    func_ov103_0222c740(arg0);
    func_02001870(arg0);
    return arg0;
}
