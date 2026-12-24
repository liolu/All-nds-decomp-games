/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov070_0222e0dc();                   /* extern */

s32 func_ov070_0222e8e4(s32 arg0) {
    func_02016c68(arg0 + 0x120);
    func_02016cf4(arg0 + 0x10C);
    func_ov070_0222e0dc(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
