/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov070_0222e414();                   /* extern */
M2C_UNK func_ov070_0222e450();                   /* extern */

s32 func_ov070_0222e88c(s32 arg0) {
    func_02002a58(arg0 + 0xD8);
    func_ov070_0222e450(arg0 + 0x60);
    func_ov070_0222e414(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
