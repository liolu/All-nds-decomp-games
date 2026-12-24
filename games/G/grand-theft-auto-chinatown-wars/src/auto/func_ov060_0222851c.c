/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov060_022274e0();                   /* extern */

s32 func_ov060_0222851c(s32 arg0) {
    func_020a17c8(arg0 + 0xEC);
    func_ov060_022274e0(arg0 + 0x30);
    func_020aa800(arg0 + 0x24);
    func_02016c68(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
