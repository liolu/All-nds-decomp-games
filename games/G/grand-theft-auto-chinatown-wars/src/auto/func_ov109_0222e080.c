/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov109_0222c718();                   /* extern */
M2C_UNK func_ov109_0222c8bc();                   /* extern */

s32 func_ov109_0222e080(s32 arg0) {
    func_ov109_0222c8bc(arg0 + 0xE4);
    func_02002a58(arg0 + 0xDC);
    func_02002a58(arg0 + 0xD4);
    func_ov109_0222c718(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
