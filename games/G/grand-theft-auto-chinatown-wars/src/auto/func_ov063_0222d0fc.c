/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a2660();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov063_0222c69c();                   /* extern */

s32 func_ov063_0222d0fc(s32 arg0) {
    func_ov063_0222c69c(arg0 + 0x50);
    func_020a2660(arg0 + 0x48);
    func_02016c68(arg0 + 0x40);
    func_02016c68(arg0 + 0x38);
    func_020aa800(arg0 + 0x2C);
    func_020b01b8(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
