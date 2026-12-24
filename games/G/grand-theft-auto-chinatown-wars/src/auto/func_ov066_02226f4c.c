/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov066_0222660c();                   /* extern */
M2C_UNK func_ov066_022269cc();                   /* extern */

s32 func_ov066_02226f4c(s32 arg0) {
    func_ov066_0222660c(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov066_022269cc(arg0);
    func_02001870(arg0);
    return arg0;
}
