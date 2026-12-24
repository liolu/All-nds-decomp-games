/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_ov082_02226ba4();                   /* extern */
M2C_UNK func_ov082_0222705c();                   /* extern */

s32 func_ov082_0222794c(s32 arg0) {
    func_02002a58(arg0 + 0xA0);
    func_02002a58(arg0 + 0x98);
    func_020a17c8(arg0 + 0x8C);
    func_02016c68(arg0 + 0x84);
    func_ov082_02226ba4(arg0 + 0x34);
    func_ov082_0222705c(arg0);
    func_02001870(arg0);
    return arg0;
}
