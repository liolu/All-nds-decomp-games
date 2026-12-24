/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov044_02224ab4();                   /* extern */
M2C_UNK func_ov044_02224ae4();                   /* extern */

s32 func_ov044_022250d8(s32 arg0) {
    func_02002a58(arg0 + 0x90);
    func_02016c68(arg0 + 0x84);
    func_ov044_02224ae4(arg0 + 0x64);
    func_02016c74(arg0 + 0x5C);
    func_020b01b8(arg0 + 0x54);
    func_02016c68(arg0 + 0x4C);
    func_020a17c8(arg0 + 0x44);
    func_02002a58(arg0 + 0x3C);
    func_ov044_02224ab4(arg0);
    func_02001870(arg0);
    return arg0;
}
