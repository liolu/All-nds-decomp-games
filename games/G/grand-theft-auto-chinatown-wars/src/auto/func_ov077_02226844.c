/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a794c();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov077_02226420();                   /* extern */

s32 func_ov077_02226844(s32 arg0) {
    func_ov077_02226420(arg0 + 0x38);
    func_020a794c(arg0 + 0x30);
    func_02016c74(arg0 + 0x28);
    func_02016c68(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
