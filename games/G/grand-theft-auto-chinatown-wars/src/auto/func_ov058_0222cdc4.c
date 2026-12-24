/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov058_0222c618();                   /* extern */

s32 func_ov058_0222cdc4(s32 arg0) {
    func_02002a58(arg0 + 0x50);
    func_020a17c8(arg0 + 0x48);
    func_020a17c8(arg0 + 0x40);
    func_ov058_0222c618(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
