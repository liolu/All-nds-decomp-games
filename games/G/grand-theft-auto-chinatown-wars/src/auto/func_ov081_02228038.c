/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov081_022276f0();                   /* extern */
M2C_UNK func_ov081_02227ca4();                   /* extern */

s32 func_ov081_02228038(s32 arg0) {
    func_ov081_02227ca4(arg0 + 8);
    func_ov081_022276f0(arg0);
    func_02001870(arg0);
    return arg0;
}
