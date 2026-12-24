/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov085_022282d4();                   /* extern */
M2C_UNK func_ov085_02228310();                   /* extern */
M2C_UNK func_ov085_02228374();                   /* extern */

s32 func_ov085_02228c20(s32 arg0) {
    func_02002a58(arg0 + 0xC0);
    func_ov085_02228374(arg0 + 0x58);
    func_ov085_02228310(arg0 + 0x40);
    func_020aa800(arg0 + 0x34);
    func_02016cf4(arg0 + 0x2C);
    func_ov085_022282d4(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
