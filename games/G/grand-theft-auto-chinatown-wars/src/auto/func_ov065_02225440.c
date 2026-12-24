/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov065_022249ac();                   /* extern */

s32 func_ov065_02225440(s32 arg0) {
    func_020b01b8(arg0 + 0x10C);
    func_ov065_022249ac(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
