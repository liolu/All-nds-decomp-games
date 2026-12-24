/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_ov050_02228c7c();                   /* extern */

s32 func_ov050_02229a58(s32 arg0) {
    func_02016cf4(arg0 + 0x68);
    func_02016cf4(arg0 + 0x58);
    func_02002a58(arg0 + 0x50);
    func_02002a58(arg0 + 0x48);
    func_ov050_02228c7c(arg0);
    func_02001870(arg0);
    return arg0;
}
