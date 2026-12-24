/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020aab50();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov093_02228a30();                   /* extern */
M2C_UNK func_ov093_02228a68();                   /* extern */
M2C_UNK func_ov093_02228cb0();                   /* extern */

s32 func_ov093_022293d4(s32 arg0) {
    func_02002a58(arg0 + 0xD0);
    func_020b01b8(arg0 + 0xC8);
    func_ov093_02228cb0(arg0 + 0x9C);
    func_020aab50(arg0 + 0x90);
    func_ov093_02228a68(arg0 + 0x5C);
    func_ov093_02228a30(arg0 + 0x24);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
