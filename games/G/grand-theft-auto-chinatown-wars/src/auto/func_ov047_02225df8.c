/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov047_022259b0();                   /* extern */
M2C_UNK func_ov047_02225c24();                   /* extern */

s32 func_ov047_02225df8(s32 arg0) {
    func_ov047_02225c24(arg0 + 8);
    func_ov047_022259b0(arg0);
    func_02001870(arg0);
    return arg0;
}
