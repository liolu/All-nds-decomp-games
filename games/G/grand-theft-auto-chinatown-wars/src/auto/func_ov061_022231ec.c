/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov061_0222292c();                   /* extern */
M2C_UNK func_ov061_02222c28();                   /* extern */

s32 func_ov061_022231ec(s32 arg0) {
    func_ov061_0222292c(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov061_02222c28(arg0);
    func_02001870(arg0);
    return arg0;
}
