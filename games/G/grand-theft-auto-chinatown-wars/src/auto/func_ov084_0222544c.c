/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov084_02224a8c();                   /* extern */
M2C_UNK func_ov084_02224cfc();                   /* extern */

s32 func_ov084_0222544c(s32 arg0) {
    func_ov084_02224cfc(arg0 + 0x74);
    func_02016c74(arg0 + 0x50);
    func_020a17c8(arg0 + 0x48);
    func_020a17c8(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_02002a58(arg0 + 0x30);
    func_ov084_02224a8c(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
