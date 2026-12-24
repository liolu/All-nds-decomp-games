/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov070_0222d1ec();                   /* extern */
M2C_UNK func_ov070_0222d51c();                   /* extern */

s32 func_ov070_0222e960(s32 arg0) {
    func_02002a58(arg0 + 0x140);
    func_ov070_0222d1ec(arg0 + 0x84);
    func_02016c74(arg0 + 0x7C);
    func_ov070_0222d51c(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
