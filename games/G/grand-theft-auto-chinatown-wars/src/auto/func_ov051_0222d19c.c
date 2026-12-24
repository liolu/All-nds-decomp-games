/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov051_0222b5c0();                   /* extern */

s32 func_ov051_0222d19c(s32 arg0) {
    func_020aa800(arg0 + 0x94);
    func_02016c68(arg0 + 0x88);
    func_ov051_0222b5c0(arg0 + 0x38);
    func_02002a58(arg0 + 0x30);
    func_02002a58(arg0 + 0x28);
    func_02002a58(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
