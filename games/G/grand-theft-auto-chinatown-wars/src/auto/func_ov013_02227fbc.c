/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a6bcc();                         /* extern */
M2C_UNK func_020a794c();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */

s32 func_ov013_02227fbc(s32 arg0) {
    func_020aa800(arg0 + 0x3C);
    func_02002a58(arg0 + 0x34);
    func_020a6bcc(arg0 + 0x2C);
    func_020a6bcc(arg0 + 0x24);
    func_020a794c(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
