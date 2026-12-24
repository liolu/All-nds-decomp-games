/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov083_0222b868();                   /* extern */
M2C_UNK func_ov083_0222b8a4();                   /* extern */

s32 func_ov083_0222c4f0(s32 arg0) {
    func_020a17c8(arg0 + 0x2A8);
    func_020b01b8(arg0 + 0x29C);
    func_ov083_0222b8a4(arg0 + 0x28C);
    func_ov083_0222b868(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
