/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov042_02225314();                   /* extern */
M2C_UNK func_ov042_022256e8();                   /* extern */

s32 func_ov042_02225a54(s32 arg0) {
    func_ov042_022256e8(arg0 + 8);
    func_ov042_02225314(arg0);
    func_02001870(arg0);
    return arg0;
}
