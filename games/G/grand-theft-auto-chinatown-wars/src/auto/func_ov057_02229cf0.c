/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov057_02229060();                   /* extern */

s32 func_ov057_02229cf0(s32 arg0) {
    func_02002a58(arg0 + 0x70);
    func_020a17c8(arg0 + 0x68);
    func_ov057_02229060(arg0 + 0x24);
    func_020aab50(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
