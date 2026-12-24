/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov097_0222dc90();                   /* extern */

s32 func_ov097_0222f058(s32 arg0) {
    func_02002a58(arg0 + 0x54);
    func_02002a58(arg0 + 0x4C);
    func_020b01b8(arg0 + 0x44);
    func_02016c74(arg0 + 0x3C);
    func_02016c68(arg0 + 0x34);
    func_ov097_0222dc90(arg0);
    func_02001870(arg0);
    return arg0;
}
