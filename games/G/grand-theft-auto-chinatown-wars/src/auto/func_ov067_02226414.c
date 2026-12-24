/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov067_02225310();                   /* extern */
M2C_UNK func_ov067_02225a68();                   /* extern */

s32 func_ov067_02226414(s32 arg0) {
    func_ov067_02225a68(arg0 + 8);
    func_ov067_02225310(arg0);
    func_02001870(arg0);
    return arg0;
}
