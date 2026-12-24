/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a794c();                         /* extern */
M2C_UNK func_ov079_02223d94();                   /* extern */
M2C_UNK func_ov079_02223e84();                   /* extern */

s32 func_ov079_02224224(s32 arg0) {
    func_ov079_02223e84(arg0 + 0x60);
    func_020a794c(arg0 + 0x58);
    func_020a794c(arg0 + 0x50);
    func_02016c68(arg0 + 0x48);
    func_02016c68(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov079_02223d94(arg0);
    func_02001870(arg0);
    return arg0;
}
