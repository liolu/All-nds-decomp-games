/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov020_0222579c();                   /* extern */

s32 func_ov020_022265f8(s32 arg0) {
    func_020a4e24(arg0 + 0x98);
    func_020a17c8(arg0 + 0x90);
    func_ov020_0222579c(arg0 + 0x3C);
    func_020aa800(arg0 + 0x2C);
    func_02016c68(arg0 + 0x24);
    func_02016c68(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
