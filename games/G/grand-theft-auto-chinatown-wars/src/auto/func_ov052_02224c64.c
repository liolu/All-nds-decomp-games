/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov052_022244a4();                   /* extern */

s32 func_ov052_02224c64(s32 arg0) {
    func_02016c68(arg0 + 0x54);
    func_020a17c8(arg0 + 0x4C);
    func_02002a58(arg0 + 0x44);
    func_ov052_022244a4(arg0 + 0x2C);
    func_02016c68(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
