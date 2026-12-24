/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov043_022268c0();                   /* extern */
M2C_UNK func_ov043_02226970();                   /* extern */

s32 func_ov043_02226f10(s32 arg0) {
    func_ov043_02226970(arg0 + 0x80);
    func_020a17c8(arg0 + 0x78);
    func_02016c68(arg0 + 0x70);
    func_02016c68(arg0 + 0x68);
    func_020b01b8(arg0 + 0x60);
    func_02016c74(arg0 + 0x58);
    func_02002a58(arg0 + 0x50);
    func_02002a58(arg0 + 0x48);
    func_02016c68(arg0 + 0x3C);
    func_ov043_022268c0(arg0);
    func_02001870(arg0);
    return arg0;
}
