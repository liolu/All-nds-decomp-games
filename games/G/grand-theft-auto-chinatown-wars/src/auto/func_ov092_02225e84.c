/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov092_022255fc();                   /* extern */
M2C_UNK func_ov092_02225aa8();                   /* extern */

s32 func_ov092_02225e84(s32 arg0) {
    func_ov092_02225aa8(arg0 + 8);
    func_ov092_022255fc(arg0);
    func_02001870(arg0);
    return arg0;
}
