/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_ov052_0222428c();                   /* extern */
M2C_UNK func_ov052_02224538();                   /* extern */

s32 func_ov052_02224b78(s32 arg0) {
    func_ov052_0222428c(arg0 + 0x48);
    func_02002a58(arg0 + 0x40);
    func_020a17c8(arg0 + 0x34);
    func_ov052_02224538(arg0);
    func_02001870(arg0);
    return arg0;
}
