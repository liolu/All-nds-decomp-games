/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov062_022273dc();                   /* extern */
M2C_UNK func_ov062_02227434();                   /* extern */
M2C_UNK func_ov062_02227840();                   /* extern */
M2C_UNK func_ov062_0222787c();                   /* extern */

s32 func_ov062_0222834c(s32 arg0) {
    func_02016cf4(arg0 + 0xBC);
    func_ov062_022273dc(arg0 + 0x88);
    func_ov062_0222787c(arg0 + 0x70);
    func_ov062_02227840(arg0 + 0x58);
    func_020b01b8(arg0 + 0x50);
    func_020b01b8(arg0 + 0x48);
    func_020b01b8(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov062_02227434(arg0);
    func_02001870(arg0);
    return arg0;
}
