/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_ov109_0222c74c();                   /* extern */
M2C_UNK func_ov109_0222d5f0();                   /* extern */

s32 func_ov109_0222ddc0(s32 arg0) {
    func_02016c68(arg0 + 0x90);
    func_02002a58(arg0 + 0x88);
    func_ov109_0222c74c(arg0 + 0x34);
    func_ov109_0222d5f0(arg0);
    func_02001870(arg0);
    return arg0;
}
