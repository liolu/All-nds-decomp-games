/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov089_022285ec();                   /* extern */
M2C_UNK func_ov089_02228610();                   /* extern */
M2C_UNK func_ov089_0222864c();                   /* extern */

s32 func_ov089_02228e34(s32 arg0) {
    func_ov089_022285ec(arg0 + 0x4C8);
    func_ov089_022285ec(arg0 + 0x46C);
    func_ov089_0222864c(arg0 + 0x1E8);
    func_ov089_02228610(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
