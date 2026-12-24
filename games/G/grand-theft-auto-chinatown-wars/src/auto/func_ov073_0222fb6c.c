/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_ov073_0222e3e8();                   /* extern */
M2C_UNK func_ov073_0222e830();                   /* extern */

s32 func_ov073_0222fb6c(s32 arg0) {
    func_02002a58(arg0 + 0x1B8);
    func_ov073_0222e3e8(arg0 + 0xF8);
    func_ov073_0222e3e8(arg0 + 0x3C);
    func_02016c68(arg0 + 0x34);
    func_ov073_0222e830(arg0);
    func_02001870(arg0);
    return arg0;
}
