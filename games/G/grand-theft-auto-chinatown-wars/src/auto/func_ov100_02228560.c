/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov100_02227d64();                   /* extern */

s32 func_ov100_02228560(s32 arg0) {
    func_ov100_02227d64(arg0 + 0x80);
    func_02002a58(arg0 + 0x48);
    func_020aab50(arg0 + 0x40);
    func_02016c74(arg0 + 0x30);
    func_020b01b8(arg0 + 0x28);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
