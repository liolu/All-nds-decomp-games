/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_ov099_0222712c();                   /* extern */
M2C_UNK func_ov099_02227630();                   /* extern */

s32 func_ov099_02227be0(s32 arg0) {
    func_02016c68(arg0 + 0x90);
    func_ov099_0222712c(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov099_02227630(arg0);
    func_02001870(arg0);
    return arg0;
}
