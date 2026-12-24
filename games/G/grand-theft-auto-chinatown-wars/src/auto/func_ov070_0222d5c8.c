/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov070_0222d148();                   /* extern */
M2C_UNK func_ov070_0222d598();                   /* extern */
M2C_UNK func_ov070_0222d5b0();                   /* extern */

s32 func_ov070_0222d5c8(s32 arg0) {
    func_ov070_0222d148(arg0 + 0x14C);
    func_ov070_0222d598(arg0 + 0x13C);
    func_ov070_0222d5b0(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
