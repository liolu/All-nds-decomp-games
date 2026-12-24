/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov111_022228f8();                   /* extern */
M2C_UNK func_ov111_022229b4();                   /* extern */

s32 func_ov111_02222c48(s32 arg0) {
    func_ov111_022229b4(arg0 + 8);
    func_ov111_022228f8(arg0);
    func_02001870(arg0);
    return arg0;
}
