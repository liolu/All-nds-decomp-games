/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov085_0222894c();                   /* extern */

s32 func_ov085_02228e3c(s32 arg0) {
    func_02002a58(arg0 + 0x68);
    func_02002a58(arg0 + 0x60);
    func_02016c74(arg0 + 0x50);
    func_ov085_0222894c(arg0 + 0x38);
    func_020aa800(arg0 + 0x2C);
    func_02016c68(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
