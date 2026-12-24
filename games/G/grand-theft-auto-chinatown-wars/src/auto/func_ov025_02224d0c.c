/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov025_022246d4();                   /* extern */
M2C_UNK func_ov025_02224714();                   /* extern */

s32 func_ov025_02224d0c(s32 arg0) {
    func_02016c74(arg0 + 0x78);
    func_ov025_02224714(arg0 + 0x44);
    func_ov025_022246d4(arg0 + 0x34);
    func_020aa800(arg0 + 0x28);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
