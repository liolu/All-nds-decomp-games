/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov073_0222e2bc();                   /* extern */

s32 func_ov073_0222fc78(s32 arg0) {
    func_ov073_0222e2bc(arg0 + 0x60);
    func_020a4e24(arg0 + 0x44);
    func_02002a58(arg0 + 0x38);
    func_020a17c8(arg0 + 0x30);
    func_020aa800(arg0 + 0x24);
    func_02016c68(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
