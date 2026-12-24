/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov059_02228124();                   /* extern */

s32 func_ov059_02228d7c(s32 arg0) {
    func_020a17c8(arg0 + 0x4C);
    func_020b01b8(arg0 + 0x44);
    func_02016c68(arg0 + 0x3C);
    func_02016c74(arg0 + 0x34);
    func_ov059_02228124(arg0);
    func_02001870(arg0);
    return arg0;
}
