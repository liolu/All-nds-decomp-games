/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_ov080_02227b68();                   /* extern */
M2C_UNK func_ov080_02228014();                   /* extern */
M2C_UNK func_ov080_02228044();                   /* extern */

s32 func_ov080_02228794(s32 arg0) {
    func_02002a58(arg0 + 0xB8);
    func_ov080_02227b68(arg0 + 0x4C);
    func_ov080_02228044(arg0 + 0x3C);
    func_02016c68(arg0 + 0x34);
    func_ov080_02228014(arg0);
    func_02001870(arg0);
    return arg0;
}
