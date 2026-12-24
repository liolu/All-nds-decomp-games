/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c74();                         /* extern */
M2C_UNK func_02016cf4();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov095_02227cd0();                   /* extern */

s32 func_ov095_022282f4(s32 arg0) {
    func_ov095_02227cd0(arg0 + 0x70);
    func_02002a58(arg0 + 0x68);
    func_02016cf4(arg0 + 0x60);
    func_02016cf4(arg0 + 0x58);
    func_02016c74(arg0 + 0x24);
    func_02016cf4(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
