/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov000_0221176c();                   /* extern */

s32 func_ov000_02211b64(s32 arg0) {
    func_02016c74(arg0 + 0x7C);
    func_020b01b8(arg0 + 0x74);
    func_ov000_0221176c(arg0 + 0x44);
    func_02016c68(arg0 + 0x34);
    func_020aa800(arg0 + 0x28);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
