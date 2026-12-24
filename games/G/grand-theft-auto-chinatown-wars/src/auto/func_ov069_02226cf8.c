/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov069_02226148();                   /* extern */

s32 func_ov069_02226cf8(s32 arg0) {
    func_02002a58(arg0 + 0x50);
    func_02002a58(arg0 + 0x48);
    func_02002a58(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov069_02226148(arg0);
    func_02001870(arg0);
    return arg0;
}
