/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov058_0222c6d0();                   /* extern */

s32 func_ov058_0222ccfc(s32 arg0) {
    func_02002a58(arg0 + 0x70);
    func_02002a58(arg0 + 0x68);
    func_02002a58(arg0 + 0x60);
    func_02002a58(arg0 + 0x58);
    func_02002a58(arg0 + 0x50);
    func_02002a58(arg0 + 0x48);
    func_02002a58(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov058_0222c6d0(arg0);
    func_02001870(arg0);
    return arg0;
}
